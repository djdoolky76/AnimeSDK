#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/DamageHitType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ANCJEKNBFCB_DPAKNLDIPAF_OFFSET UNITYSDK_OFFSET(0x14B3FEB0)

inline static constexpr unsigned int ANCJEKNBFCB_TypeDefinitionIndex = 40157;

class ANCJEKNBFCB : public ::System::Object
{
public:
	static ::System::String* DPAKNLDIPAF(::MoleMole::Config::DamageHitType EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::MoleMole::Config::DamageHitType))((::PBYTE)hIl2Cpp + ANCJEKNBFCB_DPAKNLDIPAF_OFFSET))(EDLHIBBHHIK);
	}
};
