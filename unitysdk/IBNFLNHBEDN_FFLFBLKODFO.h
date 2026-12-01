#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNFLNHBEDN;

#define IBNFLNHBEDN_FFLFBLKODFO_BDMJANADAAL_OFFSET UNITYSDK_OFFSET(0x1CEED8D0)
#define IBNFLNHBEDN_FFLFBLKODFO_DICEEFNADEF_OFFSET UNITYSDK_OFFSET(0x1CEED640)
#define IBNFLNHBEDN_FFLFBLKODFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEEB900)

inline static constexpr unsigned int IBNFLNHBEDN_FFLFBLKODFO_TypeDefinitionIndex = 76148;

class IBNFLNHBEDN_FFLFBLKODFO : public ::System::Object
{
public:
	::IBNFLNHBEDN* FNBOEMNMCMG; // 0x10
	::System::Int32 EDFDJADHMJA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_FFLFBLKODFO__CTOR_OFFSET))(this);
	}

	::System::Void DICEEFNADEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_FFLFBLKODFO_DICEEFNADEF_OFFSET))(this);
	}

	::System::Void BDMJANADAAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_FFLFBLKODFO_BDMJANADAAL_OFFSET))(this);
	}
};
