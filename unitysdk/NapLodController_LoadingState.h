#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NapLodController_LoadingState_TypeDefinitionIndex = 69756;

enum class NapLodController_LoadingState : ::System::Int32
{
	Loading = 1,
	Unload = 0,
	Ready = 2,
};
