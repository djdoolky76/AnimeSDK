#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AkTransmissionOperation_TypeDefinitionIndex = 55844;

enum class AkTransmissionOperation : ::System::Byte
{
	AkTransmissionOperation_Add = 0,
	AkTransmissionOperation_Multiply = 1,
	AkTransmissionOperation_Max = 2,
	AkTransmissionOperation_Default = 2,
};
