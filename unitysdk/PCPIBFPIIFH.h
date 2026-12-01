#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class EGPEAIGIHJJ;
class HJHDHIOGGAI;
class MonoRenderEntity;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define PCPIBFPIIFH_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1505F510)
#define PCPIBFPIIFH_DHCIMJLHHLH_OFFSET UNITYSDK_OFFSET(0x1505FF20)
#define PCPIBFPIIFH_DNJKGBGPIJL_OFFSET UNITYSDK_OFFSET(0x15060AB0)
#define PCPIBFPIIFH_EJEAKEEKFJM_OFFSET UNITYSDK_OFFSET(0x150604A0)
#define PCPIBFPIIFH_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1505FE90)
#define PCPIBFPIIFH_KJNIGLOGCPJ_OFFSET UNITYSDK_OFFSET(0x150601B0)
#define PCPIBFPIIFH_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x15060410)
#define PCPIBFPIIFH_PCNPFAIIHGI_OFFSET UNITYSDK_OFFSET(0x150608A0)
#define PCPIBFPIIFH_UPDATE_OFFSET UNITYSDK_OFFSET(0x1505FD00)
#define PCPIBFPIIFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1505FE40)

inline static constexpr unsigned int PCPIBFPIIFH_TypeDefinitionIndex = 84797;

class PCPIBFPIIFH : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* GDHMKOFGCIA; // 0x20
	::Nap::NapECS::EcsFilter* KDFABBPCGHG; // 0x28
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPIBFPIIFH__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PCPIBFPIIFH_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPIBFPIIFH_UPDATE_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PCPIBFPIIFH_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void DHCIMJLHHLH(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCPIBFPIIFH_DHCIMJLHHLH_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void KJNIGLOGCPJ(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCPIBFPIIFH_KJNIGLOGCPJ_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPIBFPIIFH_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void EJEAKEEKFJM(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + PCPIBFPIIFH_EJEAKEEKFJM_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void DNJKGBGPIJL(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + PCPIBFPIIFH_DNJKGBGPIJL_OFFSET))(HJCGMCBJIIM);
	}

	static ::MonoRenderEntity* PCNPFAIIHGI(::EGPEAIGIHJJ* KFBPOGANABI)
	{
		return ((::MonoRenderEntity*(*)(::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + PCPIBFPIIFH_PCNPFAIIHGI_OFFSET))(KFBPOGANABI);
	}
};
