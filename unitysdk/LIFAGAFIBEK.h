#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define LIFAGAFIBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x12662FA0)

inline static constexpr unsigned int LIFAGAFIBEK_TypeDefinitionIndex = 56708;

class LIFAGAFIBEK : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFAGAFIBEK__CTOR_OFFSET))(this);
	}
};
