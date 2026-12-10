#ifndef DL_NODE_H
#define DL_NODE_H

class DLNode {
 private:
    int contents_;
    DLNode* previous_;
    DLNode* next_;


 public:
    // constructor
      DLNode();

    // destructor
      ~DLNode();

    // mutator
    void SetContents(int contents);
    void SetNext(DLNode* next);
    void SetPrevious(DLNode* previous);

    // Accessor
      int GetContents() const;
      DLNode* GetNext() const;
      DLNode* GetPrevious() const;
};

#endif
