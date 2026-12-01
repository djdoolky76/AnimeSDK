#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/GCFDGEMAIMF_BAFCHDBLIPO.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GCFDGEMAIMF;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define GMLKNCBOBNC_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x13A1EC70)
#define GMLKNCBOBNC_CCCCHPAICLC_OFFSET UNITYSDK_OFFSET(0x13A1DE60)
#define GMLKNCBOBNC_CMKGPPPILCF_OFFSET UNITYSDK_OFFSET(0x13A1F0C0)
#define GMLKNCBOBNC_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x13A1D3A0)
#define GMLKNCBOBNC_EELOAJACJJP_OFFSET UNITYSDK_OFFSET(0x13A1F150)
#define GMLKNCBOBNC_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x13A1FEF0)
#define GMLKNCBOBNC_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x13A1FE60)
#define GMLKNCBOBNC_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x13A1D9A0)
#define GMLKNCBOBNC_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x13A1F560)
#define GMLKNCBOBNC_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x13A1ECE0)
#define GMLKNCBOBNC_PCHNCAMJKPB_OFFSET UNITYSDK_OFFSET(0x13A1F5F0)
#define GMLKNCBOBNC_UPDATE_OFFSET UNITYSDK_OFFSET(0x13A1D7E0)
#define GMLKNCBOBNC__CTOR_OFFSET UNITYSDK_OFFSET(0x13A1D950)

inline static constexpr unsigned int GMLKNCBOBNC_TypeDefinitionIndex = 53445;

class GMLKNCBOBNC : public ::NDJOJFEBDBM
{
public:
	// static const ::System::String* CEDJOGNBILC; // 0x0
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLKNCBOBNC__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_UPDATE_OFFSET))(this);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_OEDKJGMCKHA_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Single CMKGPPPILCF(::System::Single ONFHHJELJBN)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_CMKGPPPILCF_OFFSET))(ONFHHJELJBN);
	}

	static ::System::Int32 EELOAJACJJP(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB, ::GCFDGEMAIMF_BAFCHDBLIPO KDKPNJEJODB, ::GCFDGEMAIMF* NKHJKPJLPOK)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::GCFDGEMAIMF_BAFCHDBLIPO, ::GCFDGEMAIMF*))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_EELOAJACJJP_OFFSET))(FAMHCMKDHNF, GPFCLIJHAMB, KDKPNJEJODB, NKHJKPJLPOK);
	}

	static ::System::Void CCCCHPAICLC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_CCCCHPAICLC_OFFSET))(GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Boolean PCHNCAMJKPB(::GCFDGEMAIMF* NKHJKPJLPOK)
	{
		return ((::System::Boolean(*)(::GCFDGEMAIMF*))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_PCHNCAMJKPB_OFFSET))(NKHJKPJLPOK);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void HGIHKAMDCAO(::GCFDGEMAIMF* OOLOOIIFFFH)
	{
		return ((::System::Void(*)(::GCFDGEMAIMF*))((::PBYTE)hIl2Cpp + GMLKNCBOBNC_HGIHKAMDCAO_OFFSET))(OOLOOIIFFFH);
	}
};
