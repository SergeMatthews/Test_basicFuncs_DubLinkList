#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "ListClass.h"



TEST_CASE("DoubleLinkedListBasics", "[list]")
{
    List list;
    REQUIRE(list.Empty() == true);

    list.PushBack(3);
    list.PushBack(7);
    list.PushFront(213);
    REQUIRE(list.Empty() == false);
    CHECK(list.Size() == 3);

    list.Clear();
    CHECK(list.Empty() == true);
}

