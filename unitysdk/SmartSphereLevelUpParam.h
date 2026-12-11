#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SMARTSPHERELEVELUPPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0xB194F80)

inline static constexpr unsigned int SmartSphereLevelUpParam_TypeDefinitionIndex = 6561;

class SmartSphereLevelUpParam : public ::System::Object
{
public:
	::System::Single disappearDuration; // 0x10
	::System::Single levelUpAnimation; // 0x14
	::System::Single aqiInterval; // 0x18
	::System::UInt32 maxLevelUpAqiCount; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMARTSPHERELEVELUPPARAM__CTOR_OFFSET))(this);
	}
};
