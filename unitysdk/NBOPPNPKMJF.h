#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/NDJOJFEBDBM.h"

class HJHDHIOGGAI;
class ODOCOHDEKDM;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define NBOPPNPKMJF_AGFMIIBPBML_OFFSET UNITYSDK_OFFSET(0x137BA010)
#define NBOPPNPKMJF_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x137B9FC0)
#define NBOPPNPKMJF_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x137B86E0)
#define NBOPPNPKMJF_EOGPFPDFGNF_OFFSET UNITYSDK_OFFSET(0x137BA310)
#define NBOPPNPKMJF_FILMGDKNHIE_1_OFFSET UNITYSDK_OFFSET(0x137B93A0)
#define NBOPPNPKMJF_FILMGDKNHIE_OFFSET UNITYSDK_OFFSET(0x137BA420)
#define NBOPPNPKMJF_GNBBDGNCOPI_OFFSET UNITYSDK_OFFSET(0x137B9560)
#define NBOPPNPKMJF_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x137B8EE0)
#define NBOPPNPKMJF_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x137B8F70)
#define NBOPPNPKMJF_KDKJPJODEHP_OFFSET UNITYSDK_OFFSET(0x137BA460)
#define NBOPPNPKMJF_KMHFILLJHPA_OFFSET UNITYSDK_OFFSET(0x137B8E80)
#define NBOPPNPKMJF_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x137BA380)
#define NBOPPNPKMJF_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x137B8B50)
#define NBOPPNPKMJF_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x137BA280)
#define NBOPPNPKMJF__CTOR_OFFSET UNITYSDK_OFFSET(0x137B8B00)

inline static constexpr unsigned int NBOPPNPKMJF_TypeDefinitionIndex = 80169;

class NBOPPNPKMJF : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOPPNPKMJF__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_OAHHHNILMDJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void KMHFILLJHPA(::ODOCOHDEKDM* INLNNIPMHPH)
	{
		return ((::System::Void(*)(::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_KMHFILLJHPA_OFFSET))(INLNNIPMHPH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void EOGPFPDFGNF(::ODOCOHDEKDM* INLNNIPMHPH, ::MoleMole::Config::BaseProperty MHHECCPBKIE)
	{
		return ((::System::Void(*)(::ODOCOHDEKDM*, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_EOGPFPDFGNF_OFFSET))(INLNNIPMHPH, MHHECCPBKIE);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Boolean FILMGDKNHIE(::System::Int32 KCAPCLKPMHO)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_FILMGDKNHIE_OFFSET))(KCAPCLKPMHO);
	}

	static ::System::Void GNBBDGNCOPI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_GNBBDGNCOPI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean FILMGDKNHIE_1(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_FILMGDKNHIE_1_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void AGFMIIBPBML(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_AGFMIIBPBML_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean KDKJPJODEHP(::System::Int32 KCAPCLKPMHO)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_KDKJPJODEHP_OFFSET))(KCAPCLKPMHO);
	}
};
