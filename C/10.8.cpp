#include <stdio.h>
#include <stdlib.h>
#define NUM_MACHINES 50
#define WATT_PER_USE 400
#define COST_PER_KW 750

typedef struct {
    int is_used;         
    int usage_count;      
    int total_energy;  
} Machine;

void initialize_machines(Machine machines[]) {
    for (int i = 0; i < NUM_MACHINES; i++) {
        machines[i].is_used = 0;
        machines[i].usage_count = 0;
        machines[i].total_energy = 0;
    }
}

void use_machine(Machine machines[], int machine_id) {
    if (machine_id < 1 || machine_id > NUM_MACHINES) {
        printf("So hieu may khong hop le!\n");
        return;
    }
    if (machines[machine_id - 1].is_used) {
        printf("May %d da duoc su dung!\n", machine_id);
    } else {
        machines[machine_id - 1].is_used = 1;
        machines[machine_id - 1].usage_count++;
        machines[machine_id - 1].total_energy += WATT_PER_USE;
        printf("May %d da duoc cap quyen su dung.\n", machine_id);
    }
}

void release_machine(Machine machines[], int machine_id) {
    if (machine_id < 1 || machine_id > NUM_MACHINES) {
        printf("So hieu may khong hop le!\n");
        return;
    }
    if (!machines[machine_id - 1].is_used) {
        printf("May %d dang o trang thai roi.\n", machine_id);
    } else {
        machines[machine_id - 1].is_used = 0;
        printf("May %d da duoc roi bo.\n", machine_id);
    }
}

void print_machine_status(Machine machines[]) {
    printf("Trang thai cac may:\n");
    for (int i = 0; i < NUM_MACHINES; i++) {
        printf("May %2d: %s\n", i + 1, machines[i].is_used ? "Dang su dung" : "Tat");
    }
}

void print_total_energy(Machine machines[]) {
    int total_energy = 0;
    for (int i = 0; i < NUM_MACHINES; i++) {
        total_energy += machines[i].total_energy;
    }
    printf("Tong dien nang tieu thu: %d Watt\n", total_energy);
    printf("Tien dien thanh toan: %.2f VND\n", total_energy / 1000.0 * COST_PER_KW);
}

void print_usage_statistics(Machine machines[]) {
    int max_usage = 0, min_usage = NUM_MACHINES;
    for (int i = 0; i < NUM_MACHINES; i++) {
        if (machines[i].usage_count > max_usage) {
            max_usage = machines[i].usage_count;
        }
        if (machines[i].usage_count < min_usage) {
            min_usage = machines[i].usage_count;
        }
    }
    printf("Nhung may su dung nhieu nhat (su dung %d lan):\n", max_usage);
    for (int i = 0; i < NUM_MACHINES; i++) {
        if (machines[i].usage_count == max_usage) {
            printf("May %d\n", i + 1);
        }
    }
    printf("Nhung may su dung it nhat (su dung %d lan):\n", min_usage);
    for (int i = 0; i < NUM_MACHINES; i++) {
        if (machines[i].usage_count == min_usage) {
            printf("May %d\n", i + 1);
        }
    }
}

int main() {
    Machine machines[NUM_MACHINES];
    initialize_machines(machines);

    int choice, machine_id;
    while (1) {
        printf("\n--- Quan ly phong may ---\n");
        printf("1. Dung may\n");
        printf("2. Roi may\n");
        printf("3. In trang thai cac may\n");
        printf("4. In tong dien nang tieu thu\n");
        printf("5. In thong ke su dung\n");
        printf("0. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so hieu may (1-%d): ", NUM_MACHINES);
                scanf("%d", &machine_id);
                use_machine(machines, machine_id);
                break;
            case 2:
                printf("Nhap so hieu may (1-%d): ", NUM_MACHINES);
                scanf("%d", &machine_id);
                release_machine(machines, machine_id);
                break;
            case 3:
                print_machine_status(machines);
                break;
            case 4:
                print_total_energy(machines);
                break;
            case 5:
                print_usage_statistics(machines);
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
                exit(0);
            default:
                printf("Lua chon khong hop le!\n");
        }
    }

    return 0;
}
