#include <iostream>
#include <map>
#include <list>
using namespace std;

// Graph disimpan sebagai adjacency list
map<int, list<int>> graph;

// 1. Menambahkan node ke graph
void tambahNode(int id) {
    if (graph.find(id) == graph.end()) {
        graph[id] = list<int>();
        cout << "Node " << id << " berhasil ditambahkan.\n";
    } else {
        cout << "Node sudah ada.\n";
    }
}

// 2. Menambahkan edge (hubungan dua arah)
void tambahEdge(int id1, int id2) {
    graph[id1].push_back(id2);
    graph[id2].push_back(id1);
    cout << "Edge antara " << id1 << " dan " << id2 << " berhasil ditambahkan.\n";
}

// 3. Menghapus node dari graph
void hapusNode(int id) {
    // Hapus relasi ke node lain
    for (auto &pair : graph) {
        pair.second.remove(id);
    }

    // Hapus node
    graph.erase(id);
    cout << "Node " << id << " berhasil dihapus.\n";
}

// 4. Mencari node dan menampilkan relasinya
void cariNode(int id) {
    if (graph.find(id) != graph.end()) {
        cout << "Node " << id << " terhubung dengan: ";
        for (int neighbor : graph[id]) {
            cout << neighbor << " ";
        }
        cout << endl;
    } else {
        cout << "Node tidak ditemukan.\n";
    }
}

// 5. Menampilkan seluruh graph
void tampilkanGraph() {
    cout << "\nIsi Graph:\n";
    for (auto pair : graph) {
        cout << "Node " << pair.first << " -> ";
        for (int neighbor : pair.second) {
            cout << neighbor << " ";
        }
        cout << endl;
    }
}

int main() {
    // Contoh penggunaan fungsi
    tambahNode(1);
    tambahNode(2);
    tambahNode(3);

    tambahEdge(1, 2);
    tambahEdge(1, 3);
    tambahEdge(2, 3);

    tampilkanGraph();

    cariNode(1);

    hapusNode(2);

    tampilkanGraph();

    return 0;
}