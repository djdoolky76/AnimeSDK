#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HICPPJEBKKN.h"
#include "unitysdk/System/Object.h"

#define KANKDIKPEKA__CTOR_OFFSET UNITYSDK_OFFSET(0x158354B0)

inline static constexpr unsigned int KANKDIKPEKA_TypeDefinitionIndex = 42975;

class KANKDIKPEKA : public ::System::Object
{
public:
	::HICPPJEBKKN EDLHIBBHHIK; // 0x10
	::System::Int32 AFIGEKDGGDN; // 0x14
	::System::Single DFIICEFONJO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KANKDIKPEKA__CTOR_OFFSET))(this);
	}
};
