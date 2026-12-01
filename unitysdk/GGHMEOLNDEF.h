#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int GGHMEOLNDEF_TypeDefinitionIndex = 29871;

enum class GGHMEOLNDEF : ::System::Int32
{
	None = 0,
	FromCore_DestroyEntity = 3,
	FromCore_WorldDestroy = 5,
	FromCore_GameEnd = 4,
	FromCore_CreatePlayerEntitySuccess = 2,
	ToCore_CreatePlayerEntity = 1,
};
