#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBAMBDMAODB;
class KPKOHBLGLEO;
namespace System { class Action; }

#define KPKOHBLGLEO_AGBAMOGAMEC_DJECDPMPDEG_OFFSET UNITYSDK_OFFSET(0x17E95240)
#define KPKOHBLGLEO_AGBAMOGAMEC__CTOR_OFFSET UNITYSDK_OFFSET(0x17E95230)

inline static constexpr unsigned int KPKOHBLGLEO_AGBAMOGAMEC_TypeDefinitionIndex = 62606;

class KPKOHBLGLEO_AGBAMOGAMEC : public ::System::Object
{
public:
	::KPKOHBLGLEO* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::System::UInt32 IFKFKBHFGBE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_AGBAMOGAMEC__CTOR_OFFSET))(this);
	}

	::System::Void DJECDPMPDEG(::FBAMBDMAODB* AJLJNAAJJGB)
	{
		return ((::System::Void(*)(::PVOID, ::FBAMBDMAODB*))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_AGBAMOGAMEC_DJECDPMPDEG_OFFSET))(this, AJLJNAAJJGB);
	}
};
