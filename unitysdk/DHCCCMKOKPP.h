#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBAPLMBAJNP;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define DHCCCMKOKPP_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1765D980)
#define DHCCCMKOKPP_FNDBCDPHEIB_OFFSET UNITYSDK_OFFSET(0x1765D670)
#define DHCCCMKOKPP_GICBKCCOPII_OFFSET UNITYSDK_OFFSET(0x1765D530)
#define DHCCCMKOKPP_PGKEDLECFIA_OFFSET UNITYSDK_OFFSET(0x1765D7E0)

inline static constexpr unsigned int DHCCCMKOKPP_TypeDefinitionIndex = 65782;

class DHCCCMKOKPP : public ::System::Object
{
public:
	static ::System::Void GICBKCCOPII(::Nap::NapECS::EcsFilter* FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + DHCCCMKOKPP_GICBKCCOPII_OFFSET))(FKJFAOOCMMJ);
	}

	static ::Nap::NapECS::EcsFilter* FNDBCDPHEIB(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DHCCCMKOKPP_FNDBCDPHEIB_OFFSET))(BPCOEFHKJDL);
	}

	static ::System::Void PGKEDLECFIA(::PBAPLMBAJNP* CPHJGEPICCM)
	{
		return ((::System::Void(*)(::PBAPLMBAJNP*))((::PBYTE)hIl2Cpp + DHCCCMKOKPP_PGKEDLECFIA_OFFSET))(CPHJGEPICCM);
	}

	static ::System::Void APNOPDLLKKA(::Nap::NapECS::EcsFilter* FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + DHCCCMKOKPP_APNOPDLLKKA_OFFSET))(FKJFAOOCMMJ);
	}
};
