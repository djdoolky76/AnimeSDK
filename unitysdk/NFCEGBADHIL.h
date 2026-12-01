#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NFCEGBADHIL_TypeDefinitionIndex = 41180;

enum class NFCEGBADHIL : ::System::Byte
{
	BusNotRegistered = 5,
	NoFreeSlot = 3,
	EngineNotInitialized = 2,
	InvalidBusId = 1,
	NativeRegisterFailed = 4,
	EmptyBusName = 0,
};
