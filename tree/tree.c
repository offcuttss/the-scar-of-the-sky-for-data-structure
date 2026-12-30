#include "tree.h"

/* 04 昆仑镜 · 镜纹解封。递归比较两棵子树是否互为镜像。 */
static bool mirror_pair(TreeNode *a, TreeNode *b) {
    if (a == NULL && b == NULL) return true;
    if (a == NULL || b == NULL) return false;
    if (a->value != b->value) return false;
    return mirror_pair(a->left, b->right) && mirror_pair(a->right, b->left);
}

bool is_symmetric(TreeNode *root) {
    return mirror_pair(root, root);
}

/* 17 神农鼎 · 照方炼药。内部数据结构与算法由你设计。 */
int make_plan(const Recipe recipes[], int recipe_count,
              const Item inventory[], int item_count,
              int target, int quantity, CraftPlan *plan) {
    /* TODO 仅拟定计划，不改动行囊。 */
    return -2;
}

/* 17 · 批量炼制（必做） */
int max_batch(const Recipe recipes[], int recipe_count,
              const Item inventory[], int item_count, int target, int limit) {
    /* TODO 返回库存允许的最大份数，不超过 limit。 */
    return -2;
}

/* 17 · 自动配药（选做） */
int auto_plan(const Formula recipes[], int recipe_count,
              const Item inventory[], int item_count, int target, int out[AUTO_STEPS]) {
    /* TODO 一味药有多张方子时，找出可行的开炉顺序。 */
    return -2;
}
