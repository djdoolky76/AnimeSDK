#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int E83645CA24394BC4_InitPhase_TypeDefinitionIndex = 17304;

enum class E83645CA24394BC4_InitPhase : ::System::Int32
{
	None = 0,
	CoreData_LoadDeserialize = 1,
	CoreData_CreateDerived = 2,
	Show_InitAndCollect = 3,
	Show_DrawAll = 4,
	Show_WaitForColliders = 5,
	Completed = 6,
};
