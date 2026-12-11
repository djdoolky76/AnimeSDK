#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AkBankTypeEnum_TypeDefinitionIndex = 55884;

enum class AkBankTypeEnum : ::System::Int32
{
	AkBankType_User = 0,
	AkBankType_Event = 30,
	AkBankType_Bus = 31,
	AkBankType_Last = 32,
};
