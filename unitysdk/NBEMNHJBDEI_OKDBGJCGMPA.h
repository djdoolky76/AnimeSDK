#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMBBJPKNCOJ;
class NBEMNHJBDEI;

#define NBEMNHJBDEI_OKDBGJCGMPA_ACLAPALKCAL_OFFSET UNITYSDK_OFFSET(0x10D6CDF0)
#define NBEMNHJBDEI_OKDBGJCGMPA_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x10D6CDC0)
#define NBEMNHJBDEI_OKDBGJCGMPA__CTOR_OFFSET UNITYSDK_OFFSET(0x10D6CDB0)

inline static constexpr unsigned int NBEMNHJBDEI_OKDBGJCGMPA_TypeDefinitionIndex = 61090;

class NBEMNHJBDEI_OKDBGJCGMPA : public ::System::Object
{
public:
	::NBEMNHJBDEI* FNBOEMNMCMG; // 0x10
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBEMNHJBDEI_OKDBGJCGMPA__CTOR_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBEMNHJBDEI_OKDBGJCGMPA_IBODJFJAENM_OFFSET))(this);
	}

	::System::Void ACLAPALKCAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBEMNHJBDEI_OKDBGJCGMPA_ACLAPALKCAL_OFFSET))(this);
	}
};
