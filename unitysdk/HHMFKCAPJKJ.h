#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class HJHDHIOGGAI;
class JOBCJGAEHBK;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define HHMFKCAPJKJ_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1A3F89E0)
#define HHMFKCAPJKJ_CNIPGILFGDD_OFFSET UNITYSDK_OFFSET(0x1A3F87A0)
#define HHMFKCAPJKJ_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1A3F7950)
#define HHMFKCAPJKJ_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x1A3F8DD0)
#define HHMFKCAPJKJ_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1A3F8710)
#define HHMFKCAPJKJ_JIJDOHFMPGA_OFFSET UNITYSDK_OFFSET(0x1A3F81F0)
#define HHMFKCAPJKJ_LDHKJCBNBBE_OFFSET UNITYSDK_OFFSET(0x1A3F7E80)
#define HHMFKCAPJKJ_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1A3F8680)
#define HHMFKCAPJKJ_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x1A3F7ED0)
#define HHMFKCAPJKJ_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x1A3F7E30)
#define HHMFKCAPJKJ_UPDATE_OFFSET UNITYSDK_OFFSET(0x1A3F7C70)
#define HHMFKCAPJKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F7DE0)

inline static constexpr unsigned int HHMFKCAPJKJ_TypeDefinitionIndex = 74281;

class HHMFKCAPJKJ : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ_UPDATE_OFFSET))(this);
	}

	::System::Void OAHHHNILMDJ(::JOBCJGAEHBK* BNPIMKGNDAD)
	{
		return ((::System::Void(*)(::PVOID, ::JOBCJGAEHBK*))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ_OAHHHNILMDJ_OFFSET))(this, BNPIMKGNDAD);
	}

	::System::Void LDHKJCBNBBE(::JOBCJGAEHBK* BNPIMKGNDAD)
	{
		return ((::System::Void(*)(::PVOID, ::JOBCJGAEHBK*))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ_LDHKJCBNBBE_OFFSET))(this, BNPIMKGNDAD);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void JIJDOHFMPGA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ_JIJDOHFMPGA_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void CNIPGILFGDD(::JOBCJGAEHBK* BNPIMKGNDAD)
	{
		return ((::System::Void(*)(::JOBCJGAEHBK*))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ_CNIPGILFGDD_OFFSET))(BNPIMKGNDAD);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}
};
