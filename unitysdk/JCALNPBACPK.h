#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector2.h"

class AHEGKBEJJNI;
class AJAHDLIAEFN;
class HJHDHIOGGAI;
class MGLDPCIPOJM;
namespace MoleMole { class CharacterScriptConfig; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigCharacterAttachment; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define JCALNPBACPK_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x14D895B0)
#define JCALNPBACPK_BAABNLEBLFN_OFFSET UNITYSDK_OFFSET(0x14D87020)
#define JCALNPBACPK_BBEMDNNJLFJ_OFFSET UNITYSDK_OFFSET(0x14D87740)
#define JCALNPBACPK_CEEKNEACIFD_OFFSET UNITYSDK_OFFSET(0x14D88190)
#define JCALNPBACPK_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14D854A0)
#define JCALNPBACPK_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x14D89CE0)
#define JCALNPBACPK_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x14D89110)
#define JCALNPBACPK_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x14D894F0)
#define JCALNPBACPK_GAJCNBHNDOK_OFFSET UNITYSDK_OFFSET(0x14D876E0)
#define JCALNPBACPK_GDNFOPPMAFM_OFFSET UNITYSDK_OFFSET(0x14D85AD0)
#define JCALNPBACPK_GECFFEDKMDA_OFFSET UNITYSDK_OFFSET(0x14D87390)
#define JCALNPBACPK_GENBGGHNOAG_OFFSET UNITYSDK_OFFSET(0x14D87960)
#define JCALNPBACPK_GPFLOMHMLGO_OFFSET UNITYSDK_OFFSET(0x14D88A50)
#define JCALNPBACPK_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14D878D0)
#define JCALNPBACPK_INIJGAJDKIH_OFFSET UNITYSDK_OFFSET(0x14D88FC0)
#define JCALNPBACPK_IPDPHDFPDJG_OFFSET UNITYSDK_OFFSET(0x14D891A0)
#define JCALNPBACPK_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x14D89100)
#define JCALNPBACPK_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x14D89A40)
#define JCALNPBACPK_JEDOHOAFHBK_OFFSET UNITYSDK_OFFSET(0x14D89460)
#define JCALNPBACPK_NNFOGFBCOCJ_OFFSET UNITYSDK_OFFSET(0x14D89050)
#define JCALNPBACPK_OBINKGFOPOO_OFFSET UNITYSDK_OFFSET(0x14D86840)
#define JCALNPBACPK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14D85450)
#define JCALNPBACPK_OOCGCIHDOEE_OFFSET UNITYSDK_OFFSET(0x14D85910)
#define JCALNPBACPK_PAOIIIOOJLL_OFFSET UNITYSDK_OFFSET(0x14D865D0)
#define JCALNPBACPK_POSTSIMULATIONUPDATE_OFFSET UNITYSDK_OFFSET(0x14D85870)
#define JCALNPBACPK_START_OFFSET UNITYSDK_OFFSET(0x14D85400)
#define JCALNPBACPK__CTOR_OFFSET UNITYSDK_OFFSET(0x14D85A80)

inline static constexpr unsigned int JCALNPBACPK_TypeDefinitionIndex = 71342;

class JCALNPBACPK : public ::NDJOJFEBDBM
{
public:
	static ::JCALNPBACPK** StaticGet_HHFPBLEODDO()
	{
		return (::JCALNPBACPK**)Il2CppClass::FromTypeDefinitionIndex(JCALNPBACPK_TypeDefinitionIndex)->GetStaticField(0x343F0);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCALNPBACPK__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCALNPBACPK_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCALNPBACPK_ONDESTROY_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JCALNPBACPK_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void PostSimulationUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCALNPBACPK_POSTSIMULATIONUPDATE_OFFSET))(this);
	}

	static ::System::Void GDNFOPPMAFM(::MoleMole::CharacterScriptConfig* HBJOMBHDEDL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::CharacterScriptConfig*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JCALNPBACPK_GDNFOPPMAFM_OFFSET))(HBJOMBHDEDL, GKLLGGAELNG);
	}

	static ::System::Void OBINKGFOPOO(::System::String* ECFOGPCPJFC, ::UnityEngine::GameObject* GMMOMGHMCJI, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* OJLHOOFGBAJ)
	{
		return ((::System::Void(*)(::System::String*, ::UnityEngine::GameObject*, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + JCALNPBACPK_OBINKGFOPOO_OFFSET))(ECFOGPCPJFC, GMMOMGHMCJI, GKLLGGAELNG, OJLHOOFGBAJ);
	}

	static ::System::Void BAABNLEBLFN(::AJAHDLIAEFN* LBNBGHBDENM, ::MGLDPCIPOJM* DAIHNHCLFGE, ::System::String* JJFMAOKDLKL)
	{
		return ((::System::Void(*)(::AJAHDLIAEFN*, ::MGLDPCIPOJM*, ::System::String*))((::PBYTE)hIl2Cpp + JCALNPBACPK_BAABNLEBLFN_OFFSET))(LBNBGHBDENM, DAIHNHCLFGE, JJFMAOKDLKL);
	}

	static ::System::Void GECFFEDKMDA(::MoleMole::Battle::Entity* GKLLGGAELNG, ::AHEGKBEJJNI* OGPFJOGKOBF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::AHEGKBEJJNI*))((::PBYTE)hIl2Cpp + JCALNPBACPK_GECFFEDKMDA_OFFSET))(GKLLGGAELNG, OGPFJOGKOBF);
	}

	static ::System::Void GAJCNBHNDOK(::AJAHDLIAEFN* JAFHNEGKMKI)
	{
		return ((::System::Void(*)(::AJAHDLIAEFN*))((::PBYTE)hIl2Cpp + JCALNPBACPK_GAJCNBHNDOK_OFFSET))(JAFHNEGKMKI);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JCALNPBACPK_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void GENBGGHNOAG(::AJAHDLIAEFN* LBNBGHBDENM, ::System::Boolean ONFHHJELJBN, ::System::String* BLKEHFBKAOD, ::System::String* JJFMAOKDLKL, ::System::Boolean NOCGKFEFAIG, ::System::Int32 EFCEDLAMODL, ::System::Single MIDPFDEPPDO, ::System::Single HHBLBJMNGJF, ::System::Int32 KMFEBJBEGLM)
	{
		return ((::System::Void(*)(::AJAHDLIAEFN*, ::System::Boolean, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + JCALNPBACPK_GENBGGHNOAG_OFFSET))(LBNBGHBDENM, ONFHHJELJBN, BLKEHFBKAOD, JJFMAOKDLKL, NOCGKFEFAIG, EFCEDLAMODL, MIDPFDEPPDO, HHBLBJMNGJF, KMFEBJBEGLM);
	}

	::System::Void INIJGAJDKIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCALNPBACPK_INIJGAJDKIH_OFFSET))(this);
	}

	static ::MoleMole::Config::ConfigCharacterAttachment* NNFOGFBCOCJ(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::Config::ConfigCharacterAttachment*(*)(::System::Int32))((::PBYTE)hIl2Cpp + JCALNPBACPK_NNFOGFBCOCJ_OFFSET))(NPEBDKCKMOI);
	}

	static ::JCALNPBACPK* IPICJNKPKLE()
	{
		return ((::JCALNPBACPK*(*)())((::PBYTE)hIl2Cpp + JCALNPBACPK_IPICJNKPKLE_OFFSET))();
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCALNPBACPK_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void OOCGCIHDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCALNPBACPK_OOCGCIHDOEE_OFFSET))(this);
	}

	static ::System::Void IPDPHDFPDJG(::AJAHDLIAEFN* JAFHNEGKMKI, ::System::String* NHNDAELMIGL, ::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::AJAHDLIAEFN*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JCALNPBACPK_IPDPHDFPDJG_OFFSET))(JAFHNEGKMKI, NHNDAELMIGL, HFNJIODCBFM);
	}

	static ::System::Void JEDOHOAFHBK(::AJAHDLIAEFN* JAFHNEGKMKI, ::System::String* GEEDAPIEHFP, ::UnityEngine::Vector2 EJCBMDGLPIG, ::System::Single BIJJAHIJNMC)
	{
		return ((::System::Void(*)(::AJAHDLIAEFN*, ::System::String*, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + JCALNPBACPK_JEDOHOAFHBK_OFFSET))(JAFHNEGKMKI, GEEDAPIEHFP, EJCBMDGLPIG, BIJJAHIJNMC);
	}

	static ::System::Void BBEMDNNJLFJ(::AJAHDLIAEFN* JAFHNEGKMKI)
	{
		return ((::System::Void(*)(::AJAHDLIAEFN*))((::PBYTE)hIl2Cpp + JCALNPBACPK_BBEMDNNJLFJ_OFFSET))(JAFHNEGKMKI);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JCALNPBACPK_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::MGLDPCIPOJM* GPFLOMHMLGO(::AJAHDLIAEFN* LBNBGHBDENM, ::System::String* BLKEHFBKAOD, ::System::String* JJFMAOKDLKL, ::System::Boolean PEGHILOHNJG)
	{
		return ((::MGLDPCIPOJM*(*)(::AJAHDLIAEFN*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JCALNPBACPK_GPFLOMHMLGO_OFFSET))(LBNBGHBDENM, BLKEHFBKAOD, JJFMAOKDLKL, PEGHILOHNJG);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JCALNPBACPK_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JCALNPBACPK_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void PAOIIIOOJLL(::AJAHDLIAEFN* JAFHNEGKMKI, ::MGLDPCIPOJM* GHLPKCHBKMP)
	{
		return ((::System::Void(*)(::AJAHDLIAEFN*, ::MGLDPCIPOJM*))((::PBYTE)hIl2Cpp + JCALNPBACPK_PAOIIIOOJLL_OFFSET))(JAFHNEGKMKI, GHLPKCHBKMP);
	}

	static ::System::Void CEEKNEACIFD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JCALNPBACPK_CEEKNEACIFD_OFFSET))(GKLLGGAELNG);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCALNPBACPK_DGOPHPDMBAJ_OFFSET))(this);
	}
};
