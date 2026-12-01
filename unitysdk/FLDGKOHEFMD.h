#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/FLDGKOHEFMD_JHODDFDDHCB.h"

class HJHDHIOGGAI;
class HMCGGMOIACE;
class IFOIDCPDCLG;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace RootMotion::FinalIK { class GrounderIK; }
namespace RootMotion::FinalIK { class Grounding; }
namespace UnityEngine { class Transform; }

#define FLDGKOHEFMD_AIBMKOAJFMH_OFFSET UNITYSDK_OFFSET(0x184F27B0)
#define FLDGKOHEFMD_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x184F4100)
#define FLDGKOHEFMD_BDEPHPIJHGF_OFFSET UNITYSDK_OFFSET(0x184F1750)
#define FLDGKOHEFMD_BEHNGGHMCPP_OFFSET UNITYSDK_OFFSET(0x184F4330)
#define FLDGKOHEFMD_BOLCPEFOCBL_OFFSET UNITYSDK_OFFSET(0x184F18F0)
#define FLDGKOHEFMD_CIDMDHJCCAI_OFFSET UNITYSDK_OFFSET(0x184F1CD0)
#define FLDGKOHEFMD_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x184F1240)
#define FLDGKOHEFMD_DAHAOIHEGOG_OFFSET UNITYSDK_OFFSET(0x184F4230)
#define FLDGKOHEFMD_DFCBHKCODPJ_OFFSET UNITYSDK_OFFSET(0x184F2E50)
#define FLDGKOHEFMD_GGPGKHIBEOK_OFFSET UNITYSDK_OFFSET(0x184F2D80)
#define FLDGKOHEFMD_GPEOGFDNBHI_1_OFFSET UNITYSDK_OFFSET(0x184F3C40)
#define FLDGKOHEFMD_GPEOGFDNBHI_OFFSET UNITYSDK_OFFSET(0x184F3FC0)
#define FLDGKOHEFMD_HENGCILLAEG_OFFSET UNITYSDK_OFFSET(0x184F2D00)
#define FLDGKOHEFMD_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x184F3F30)
#define FLDGKOHEFMD_IGDHEJJJIEL_OFFSET UNITYSDK_OFFSET(0x184F3B10)
#define FLDGKOHEFMD_JHBJPBAPKAG_OFFSET UNITYSDK_OFFSET(0x184F4380)
#define FLDGKOHEFMD_JIEDEDOCEEL_OFFSET UNITYSDK_OFFSET(0x184F1B50)
#define FLDGKOHEFMD_JJHANCKJKPK_OFFSET UNITYSDK_OFFSET(0x184F38E0)
#define FLDGKOHEFMD_NMIFHBCGKNI_OFFSET UNITYSDK_OFFSET(0x184F3690)
#define FLDGKOHEFMD_NPNMKKHLAMA_OFFSET UNITYSDK_OFFSET(0x184F2350)
#define FLDGKOHEFMD_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x184F4170)
#define FLDGKOHEFMD_ONGPLPNNFAI_OFFSET UNITYSDK_OFFSET(0x184F15C0)
#define FLDGKOHEFMD_PMBJCIDLBGM_OFFSET UNITYSDK_OFFSET(0x184F2AE0)
#define FLDGKOHEFMD__CTOR_OFFSET UNITYSDK_OFFSET(0x184F1570)

inline static constexpr unsigned int FLDGKOHEFMD_TypeDefinitionIndex = 50752;

class FLDGKOHEFMD : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDGKOHEFMD__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void ONGPLPNNFAI(::IFOIDCPDCLG* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::IFOIDCPDCLG*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_ONGPLPNNFAI_OFFSET))(MDGNKOIMIDJ);
	}

	::System::Void BDEPHPIJHGF(::IFOIDCPDCLG* JHAADCAHJNM, ::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::IFOIDCPDCLG*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_BDEPHPIJHGF_OFFSET))(this, JHAADCAHJNM, FLMBHOFPEPN);
	}

	::System::Void BOLCPEFOCBL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_BOLCPEFOCBL_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void JIEDEDOCEEL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_JIEDEDOCEEL_OFFSET))(GKLLGGAELNG);
	}

	::System::Void CIDMDHJCCAI(::IFOIDCPDCLG* JHAADCAHJNM, ::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::IFOIDCPDCLG*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_CIDMDHJCCAI_OFFSET))(this, JHAADCAHJNM, FLMBHOFPEPN);
	}

	::System::Void PMBJCIDLBGM(::IFOIDCPDCLG* JHAADCAHJNM)
	{
		return ((::System::Void(*)(::PVOID, ::IFOIDCPDCLG*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_PMBJCIDLBGM_OFFSET))(this, JHAADCAHJNM);
	}

	static ::System::Void DFCBHKCODPJ(::System::Boolean GBKFBFNDLCL, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Int32 KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_DFCBHKCODPJ_OFFSET))(GBKFBFNDLCL, GKLLGGAELNG, KBOLAOHHOPB);
	}

	static ::System::Boolean NMIFHBCGKNI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_NMIFHBCGKNI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void JJHANCKJKPK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_JJHANCKJKPK_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void IGDHEJJJIEL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_IGDHEJJJIEL_OFFSET))(GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void GPEOGFDNBHI(::System::Boolean PLLKPHJAIAN, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single MKGFMOECJJN)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_GPEOGFDNBHI_OFFSET))(PLLKPHJAIAN, GKLLGGAELNG, MKGFMOECJJN);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void AIBMKOAJFMH(::IFOIDCPDCLG* MPDPPNFGOGE)
	{
		return ((::System::Void(*)(::IFOIDCPDCLG*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_AIBMKOAJFMH_OFFSET))(MPDPPNFGOGE);
	}

	static ::RootMotion::FinalIK::GrounderIK* NPNMKKHLAMA(::UnityEngine::Transform* FLMBHOFPEPN, ::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::RootMotion::FinalIK::GrounderIK*(*)(::UnityEngine::Transform*, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_NPNMKKHLAMA_OFFSET))(FLMBHOFPEPN, GIFOCLMAOPI);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void DAHAOIHEGOG(::HMCGGMOIACE* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HMCGGMOIACE*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_DAHAOIHEGOG_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void BEHNGGHMCPP(::IFOIDCPDCLG* JHAADCAHJNM)
	{
		return ((::System::Void(*)(::PVOID, ::IFOIDCPDCLG*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_BEHNGGHMCPP_OFFSET))(this, JHAADCAHJNM);
	}

	static ::System::Void GPEOGFDNBHI_1(::IFOIDCPDCLG* MDGNKOIMIDJ, ::System::Single MKGFMOECJJN, ::System::Boolean HONEKJNEPIC)
	{
		return ((::System::Void(*)(::IFOIDCPDCLG*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_GPEOGFDNBHI_1_OFFSET))(MDGNKOIMIDJ, MKGFMOECJJN, HONEKJNEPIC);
	}

	::System::Void JHBJPBAPKAG(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_JHBJPBAPKAG_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Boolean HENGCILLAEG(::IFOIDCPDCLG* JHAADCAHJNM)
	{
		return ((::System::Boolean(*)(::IFOIDCPDCLG*))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_HENGCILLAEG_OFFSET))(JHAADCAHJNM);
	}

	static ::System::Void GGPGKHIBEOK(::RootMotion::FinalIK::Grounding* EADCHAFNLNP, ::System::Single LNCOAEDLJAJ, ::System::Single NPDJHKKPILK, ::FLDGKOHEFMD_JHODDFDDHCB& param_3)
	{
		return ((::System::Void(*)(::RootMotion::FinalIK::Grounding*, ::System::Single, ::System::Single, ::FLDGKOHEFMD_JHODDFDDHCB&))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_GGPGKHIBEOK_OFFSET))(EADCHAFNLNP, LNCOAEDLJAJ, NPDJHKKPILK, param_3);
	}
};
