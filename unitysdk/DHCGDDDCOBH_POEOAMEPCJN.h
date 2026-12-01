#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DHCGDDDCOBH;
class MMBBJPKNCOJ;

#define DHCGDDDCOBH_POEOAMEPCJN_ACLAPALKCAL_OFFSET UNITYSDK_OFFSET(0x17067C40)
#define DHCGDDDCOBH_POEOAMEPCJN_BHNKJPHJGLA_OFFSET UNITYSDK_OFFSET(0x17067BE0)
#define DHCGDDDCOBH_POEOAMEPCJN_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x17067C10)
#define DHCGDDDCOBH_POEOAMEPCJN__CTOR_OFFSET UNITYSDK_OFFSET(0x17067BD0)

inline static constexpr unsigned int DHCGDDDCOBH_POEOAMEPCJN_TypeDefinitionIndex = 42003;

class DHCGDDDCOBH_POEOAMEPCJN : public ::System::Object
{
public:
	::DHCGDDDCOBH* FNBOEMNMCMG; // 0x10
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCGDDDCOBH_POEOAMEPCJN__CTOR_OFFSET))(this);
	}

	::System::Void BHNKJPHJGLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCGDDDCOBH_POEOAMEPCJN_BHNKJPHJGLA_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCGDDDCOBH_POEOAMEPCJN_IBODJFJAENM_OFFSET))(this);
	}

	::System::Void ACLAPALKCAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCGDDDCOBH_POEOAMEPCJN_ACLAPALKCAL_OFFSET))(this);
	}
};
