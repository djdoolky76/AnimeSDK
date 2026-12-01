#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ECFJBFFIIGM_DPAKNLDIPAF_OFFSET UNITYSDK_OFFSET(0x1443E430)

inline static constexpr unsigned int ECFJBFFIIGM_TypeDefinitionIndex = 69683;

class ECFJBFFIIGM : public ::System::Object
{
public:
	static ::System::String* DPAKNLDIPAF(::MoleMole::Config::DamageElementType EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::MoleMole::Config::DamageElementType))((::PBYTE)hIl2Cpp + ECFJBFFIIGM_DPAKNLDIPAF_OFFSET))(EDLHIBBHHIK);
	}
};
