#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class ALFHKMNKDBN;
class BNMIMPBFEFI;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define JDONBPPEBNM_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x18EF38A0)
#define JDONBPPEBNM_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18EF30C0)
#define JDONBPPEBNM_EBKCBIMPNCN_OFFSET UNITYSDK_OFFSET(0x18EF3B10)
#define JDONBPPEBNM_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x18EF3F70)
#define JDONBPPEBNM_IAPCNKLJGCO_OFFSET UNITYSDK_OFFSET(0x18EF3560)
#define JDONBPPEBNM_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18EF3EE0)
#define JDONBPPEBNM_IHKIBHPMKBG_OFFSET UNITYSDK_OFFSET(0x18EF3760)
#define JDONBPPEBNM_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x18EF3710)
#define JDONBPPEBNM_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x18EF4030)
#define JDONBPPEBNM_UPDATE_OFFSET UNITYSDK_OFFSET(0x18EF33A0)
#define JDONBPPEBNM__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF3510)

inline static constexpr unsigned int JDONBPPEBNM_TypeDefinitionIndex = 59725;

class JDONBPPEBNM : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDONBPPEBNM__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JDONBPPEBNM_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDONBPPEBNM_UPDATE_OFFSET))(this);
	}

	static ::System::Void IAPCNKLJGCO(::BNMIMPBFEFI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::BNMIMPBFEFI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JDONBPPEBNM_IAPCNKLJGCO_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JDONBPPEBNM_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void IHKIBHPMKBG(::ALFHKMNKDBN* GNONAPFFAFA)
	{
		return ((::System::Void(*)(::ALFHKMNKDBN*))((::PBYTE)hIl2Cpp + JDONBPPEBNM_IHKIBHPMKBG_OFFSET))(GNONAPFFAFA);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JDONBPPEBNM_ANNJEGKCDHP_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void EBKCBIMPNCN(::ALFHKMNKDBN* GNONAPFFAFA)
	{
		return ((::System::Void(*)(::ALFHKMNKDBN*))((::PBYTE)hIl2Cpp + JDONBPPEBNM_EBKCBIMPNCN_OFFSET))(GNONAPFFAFA);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JDONBPPEBNM_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JDONBPPEBNM_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDONBPPEBNM_MKGPILMNMEJ_OFFSET))(this);
	}
};
