#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PJOHANOIANK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CADFA10)

inline static constexpr unsigned int PJOHANOIANK_TypeDefinitionIndex = 40181;

class PJOHANOIANK : public ::System::Object
{
public:
	::System::String* FKGELHNAGCC; // 0x10
	::System::UInt16 BCNOJANGMCD; // 0x18
	::System::UInt16 EDLHIBBHHIK; // 0x1A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJOHANOIANK__CTOR_OFFSET))(this);
	}
};
