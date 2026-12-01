#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HMJGHKBKCHC_ANPIOMLDFGB_OFFSET UNITYSDK_OFFSET(0x160115F0)
#define HMJGHKBKCHC__CTOR_OFFSET UNITYSDK_OFFSET(0x160115E0)

inline static constexpr unsigned int HMJGHKBKCHC_TypeDefinitionIndex = 94220;

class HMJGHKBKCHC : public ::System::Object
{
public:
	::System::Int32 PPEGPNBHIKI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJGHKBKCHC__CTOR_OFFSET))(this);
	}

	::System::Int32 ANPIOMLDFGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJGHKBKCHC_ANPIOMLDFGB_OFFSET))(this);
	}
};
