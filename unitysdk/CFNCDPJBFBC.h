#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"
#include "unitysdk/PCLHPPPONAA.h"

#define CFNCDPJBFBC_AFHMLPFMLHO_OFFSET UNITYSDK_OFFSET(0x1849EE40)
#define CFNCDPJBFBC_GGBLAKCEDDF_OFFSET UNITYSDK_OFFSET(0x1849EE30)
#define CFNCDPJBFBC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1849EDC0)
#define CFNCDPJBFBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1849EDB0)

inline static constexpr unsigned int CFNCDPJBFBC_TypeDefinitionIndex = 75204;

class CFNCDPJBFBC : public ::BOGHMNOJHMP
{
public:
	::PCLHPPPONAA _FHFALJIENBH_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNCDPJBFBC__CTOR_OFFSET))(this);
	}

	static ::CFNCDPJBFBC* GNKOMIEMKDG()
	{
		return ((::CFNCDPJBFBC*(*)())((::PBYTE)hIl2Cpp + CFNCDPJBFBC_GNKOMIEMKDG_OFFSET))();
	}

	::PCLHPPPONAA GGBLAKCEDDF()
	{
		return ((::PCLHPPPONAA(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNCDPJBFBC_GGBLAKCEDDF_OFFSET))(this);
	}

	::System::Void AFHMLPFMLHO(::PCLHPPPONAA HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PCLHPPPONAA))((::PBYTE)hIl2Cpp + CFNCDPJBFBC_AFHMLPFMLHO_OFFSET))(this, HNKPIJBBEMN);
	}
};
