#pragma once
#include "unitysdk/unitysdk.h"

class FJHAKFIIBII;
class KNBMHEOMPDJ;

#define GEPLNCKADOG_ABAJPCHKFCG_OFFSET UNITYSDK_OFFSET(0x12D91570)
#define GEPLNCKADOG_AGAEOOPJBAC_OFFSET UNITYSDK_OFFSET(0x12D91440)
#define GEPLNCKADOG_BAGOLBNNKOC_OFFSET UNITYSDK_OFFSET(0x12D91400)
#define GEPLNCKADOG_IFHNDDGOCFG_OFFSET UNITYSDK_OFFSET(0x12D91520)
#define GEPLNCKADOG__CTOR_OFFSET UNITYSDK_OFFSET(0x12D914C0)

inline static constexpr unsigned int GEPLNCKADOG_TypeDefinitionIndex = 93911;

class GEPLNCKADOG
{
public:
	::FJHAKFIIBII* APKNIHJKEFJ; // 0x28
	::System::Boolean KLONMAIBEPC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPLNCKADOG__CTOR_OFFSET))(this);
	}

	::System::Void BAGOLBNNKOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPLNCKADOG_BAGOLBNNKOC_OFFSET))(this);
	}

	::System::Void AGAEOOPJBAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPLNCKADOG_AGAEOOPJBAC_OFFSET))(this);
	}

	::System::Void IFHNDDGOCFG(::KNBMHEOMPDJ* OBHPNLJANDL)
	{
		return ((::System::Void(*)(::PVOID, ::KNBMHEOMPDJ*))((::PBYTE)hIl2Cpp + GEPLNCKADOG_IFHNDDGOCFG_OFFSET))(this, OBHPNLJANDL);
	}

	::System::Void ABAJPCHKFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPLNCKADOG_ABAJPCHKFCG_OFFSET))(this);
	}
};
