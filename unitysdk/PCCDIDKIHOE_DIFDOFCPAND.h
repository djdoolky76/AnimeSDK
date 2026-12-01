#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO;
class PCCDIDKIHOE_PMJBIGOIANG;

#define PCCDIDKIHOE_DIFDOFCPAND_DGDDJONHLMC_OFFSET UNITYSDK_OFFSET(0x19592FC0)
#define PCCDIDKIHOE_DIFDOFCPAND__CTOR_OFFSET UNITYSDK_OFFSET(0x19592FB0)

inline static constexpr unsigned int PCCDIDKIHOE_DIFDOFCPAND_TypeDefinitionIndex = 45348;

class PCCDIDKIHOE_DIFDOFCPAND : public ::System::Object
{
public:
	::FAJMPCJJGKO* KKGNAIAANLK; // 0x10
	::PCCDIDKIHOE_PMJBIGOIANG* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCDIDKIHOE_DIFDOFCPAND__CTOR_OFFSET))(this);
	}

	::System::Void DGDDJONHLMC(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCCDIDKIHOE_DIFDOFCPAND_DGDDJONHLMC_OFFSET))(this, MDIDIAOPKEI);
	}
};
