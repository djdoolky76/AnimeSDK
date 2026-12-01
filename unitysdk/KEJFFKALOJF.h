#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/GamePlayLogicKind.h"
#include "unitysdk/NDJOJFEBDBM.h"

class GEJFMFEGEFK;
class HJHDHIOGGAI;
class OMNGPHPIHPJ;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define KEJFFKALOJF_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x15B4AA60)
#define KEJFFKALOJF_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15B4A5B0)
#define KEJFFKALOJF_EKOAMGONPKF_OFFSET UNITYSDK_OFFSET(0x15B4AC00)
#define KEJFFKALOJF_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x15B4AD60)
#define KEJFFKALOJF_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x15B4AE10)
#define KEJFFKALOJF_JHHGPIIONMB_OFFSET UNITYSDK_OFFSET(0x15B4AB00)
#define KEJFFKALOJF_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x15B4ACD0)
#define KEJFFKALOJF_UPDATE_OFFSET UNITYSDK_OFFSET(0x15B4A8A0)
#define KEJFFKALOJF__CTOR_OFFSET UNITYSDK_OFFSET(0x15B4AA10)

inline static constexpr unsigned int KEJFFKALOJF_TypeDefinitionIndex = 58916;

class KEJFFKALOJF : public ::NDJOJFEBDBM
{
public:
	// static const ::System::String* BIPHLPPAMEL; // 0x0
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJFFKALOJF__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KEJFFKALOJF_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJFFKALOJF_UPDATE_OFFSET))(this);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + KEJFFKALOJF_ANNJEGKCDHP_OFFSET))(this, GKLLGGAELNG);
	}

	static ::GEJFMFEGEFK* JHHGPIIONMB()
	{
		return ((::GEJFMFEGEFK*(*)())((::PBYTE)hIl2Cpp + KEJFFKALOJF_JHHGPIIONMB_OFFSET))();
	}

	static ::System::Void EKOAMGONPKF(::OMNGPHPIHPJ* COKIFIKGAJM, ::MoleMole::Battle::GamePlayLogicKind PKHKPBLHCIE, ::System::Int32 LOGLKAEPNIM)
	{
		return ((::System::Void(*)(::OMNGPHPIHPJ*, ::MoleMole::Battle::GamePlayLogicKind, ::System::Int32))((::PBYTE)hIl2Cpp + KEJFFKALOJF_EKOAMGONPKF_OFFSET))(COKIFIKGAJM, PKHKPBLHCIE, LOGLKAEPNIM);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJFFKALOJF_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KEJFFKALOJF_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KEJFFKALOJF_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
