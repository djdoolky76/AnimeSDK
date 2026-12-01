#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJGDKDODDHD.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DKDEPLEBEDP;
class FLOCOGIGJNI;
class HJHDHIOGGAI;
class MFGAHCEBGLE;
class MIBGMJEIHOM;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define ICDFFFLLIGG_AAPGDKPEMLI_OFFSET UNITYSDK_OFFSET(0xD03CCF0)
#define ICDFFFLLIGG_AHHMEDIEDAK_OFFSET UNITYSDK_OFFSET(0xD03BEF0)
#define ICDFFFLLIGG_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0xD037DE0)
#define ICDFFFLLIGG_BNHLMNGKHJE_OFFSET UNITYSDK_OFFSET(0xD03D050)
#define ICDFFFLLIGG_CLLCEHGLHOH_OFFSET UNITYSDK_OFFSET(0xD03ADB0)
#define ICDFFFLLIGG_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0xD037760)
#define ICDFFFLLIGG_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0xD03C9D0)
#define ICDFFFLLIGG_ENDOFFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xD037C70)
#define ICDFFFLLIGG_GAKKJMIKIDC_OFFSET UNITYSDK_OFFSET(0xD03BDD0)
#define ICDFFFLLIGG_GGLLLJAFOEP_OFFSET UNITYSDK_OFFSET(0xD038980)
#define ICDFFFLLIGG_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0xD03CA60)
#define ICDFFFLLIGG_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0xD038F20)
#define ICDFFFLLIGG_JPNGEFCJDON_OFFSET UNITYSDK_OFFSET(0xD0388C0)
#define ICDFFFLLIGG_KINOBIAODDJ_OFFSET UNITYSDK_OFFSET(0xD03BF80)
#define ICDFFFLLIGG_MFPMCFFPHDA_OFFSET UNITYSDK_OFFSET(0xD03AFD0)
#define ICDFFFLLIGG_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0xD03B590)
#define ICDFFFLLIGG_MLLNAFGBPEB_OFFSET UNITYSDK_OFFSET(0xD03D270)
#define ICDFFFLLIGG_NBIFJAINDLE_OFFSET UNITYSDK_OFFSET(0xD03CAF0)
#define ICDFFFLLIGG_NIPAEFJJAMD_OFFSET UNITYSDK_OFFSET(0xD03B6A0)
#define ICDFFFLLIGG_NJMNHAMBHHB_OFFSET UNITYSDK_OFFSET(0xD03B620)
#define ICDFFFLLIGG_NNIBDAJBAEM_OFFSET UNITYSDK_OFFSET(0xD03A270)
#define ICDFFFLLIGG_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0xD03B190)
#define ICDFFFLLIGG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD037D00)
#define ICDFFFLLIGG_OPMIIKOJPMJ_OFFSET UNITYSDK_OFFSET(0xD038DD0)
#define ICDFFFLLIGG_PEPIBJPGMDP_OFFSET UNITYSDK_OFFSET(0xD03C7D0)
#define ICDFFFLLIGG_PJJOPILPHCD_OFFSET UNITYSDK_OFFSET(0xD03C3D0)
#define ICDFFFLLIGG_UPDATE_OFFSET UNITYSDK_OFFSET(0xD037B30)
#define ICDFFFLLIGG__CTOR_OFFSET UNITYSDK_OFFSET(0xD037D90)

inline static constexpr unsigned int ICDFFFLLIGG_TypeDefinitionIndex = 75688;

class ICDFFFLLIGG : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDFFFLLIGG__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_UPDATE_OFFSET))(this);
	}

	::System::Void EndOfFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_ENDOFFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_ONDESTROY_OFFSET))(this);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::String* JPNGEFCJDON(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MFGAHCEBGLE* KFBPOGANABI)
	{
		return ((::System::String*(*)(::MoleMole::Battle::Entity*, ::MFGAHCEBGLE*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_JPNGEFCJDON_OFFSET))(GKLLGGAELNG, KFBPOGANABI);
	}

	static ::System::Void GGLLLJAFOEP(::MoleMole::Battle::Entity* CCHJPILBMGN, ::MoleMole::Battle::Entity* KKHKHODJKMG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_GGLLLJAFOEP_OFFSET))(CCHJPILBMGN, KKHKHODJKMG);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void MFPMCFFPHDA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_MFPMCFFPHDA_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean NJMNHAMBHHB(::FLOCOGIGJNI* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::FLOCOGIGJNI*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_NJMNHAMBHHB_OFFSET))(FAKOBNJCFFK);
	}

	static ::System::Void OPMIIKOJPMJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_OPMIIKOJPMJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void NIPAEFJJAMD(::MIBGMJEIHOM* PBOHGPKHMAM, ::MFGAHCEBGLE* KFBPOGANABI, ::DKDEPLEBEDP* MJBGFEIAHBP)
	{
		return ((::System::Void(*)(::MIBGMJEIHOM*, ::MFGAHCEBGLE*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_NIPAEFJJAMD_OFFSET))(PBOHGPKHMAM, KFBPOGANABI, MJBGFEIAHBP);
	}

	static ::System::Void GAKKJMIKIDC(::MoleMole::Battle::Entity* CCHJPILBMGN)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_GAKKJMIKIDC_OFFSET))(CCHJPILBMGN);
	}

	::System::Void AHHMEDIEDAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_AHHMEDIEDAK_OFFSET))(this);
	}

	static ::UnityEngine::GameObject* KINOBIAODDJ(::MIBGMJEIHOM* FIBMBDJOIJL, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::String* NEMKIJAJPDC)
	{
		return ((::UnityEngine::GameObject*(*)(::MIBGMJEIHOM*, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_KINOBIAODDJ_OFFSET))(FIBMBDJOIJL, LHCBBLIBCLL, NEMKIJAJPDC);
	}

	static ::System::Void PJJOPILPHCD(::MoleMole::Battle::Entity* OLONAEAIJJJ, ::MoleMole::Battle::Entity* BLLAFICMHBP, ::FJGDKDODDHD JIBBNFCJEJB, ::MoleMole::Config::AidAttackType CCFIEEEMJLM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::FJGDKDODDHD, ::MoleMole::Config::AidAttackType))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_PJJOPILPHCD_OFFSET))(OLONAEAIJJJ, BLLAFICMHBP, JIBBNFCJEJB, CCFIEEEMJLM);
	}

	static ::System::Void NNIBDAJBAEM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_NNIBDAJBAEM_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void PEPIBJPGMDP(::System::UInt32 HJCGMCBJIIM, ::UnityEngine::GameObject* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_PEPIBJPGMDP_OFFSET))(HJCGMCBJIIM, OHHNJPKOPGM);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void NBIFJAINDLE(::MIBGMJEIHOM* FIBMBDJOIJL, ::System::UInt32 JHDEJJDIFKM)
	{
		return ((::System::Void(*)(::MIBGMJEIHOM*, ::System::UInt32))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_NBIFJAINDLE_OFFSET))(FIBMBDJOIJL, JHDEJJDIFKM);
	}

	static ::System::Void AAPGDKPEMLI(::MIBGMJEIHOM* FIBMBDJOIJL, ::System::UInt32 JHDEJJDIFKM, ::UnityEngine::GameObject* NNMAMNEJJAL, ::System::Boolean CHHMCKFEGLF)
	{
		return ((::System::Void(*)(::MIBGMJEIHOM*, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_AAPGDKPEMLI_OFFSET))(FIBMBDJOIJL, JHDEJJDIFKM, NNMAMNEJJAL, CHHMCKFEGLF);
	}

	static ::System::Void CLLCEHGLHOH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_CLLCEHGLHOH_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void BNHLMNGKHJE(::MoleMole::Battle::Entity* CCHJPILBMGN, ::MoleMole::Config::AidAttackType CCFIEEEMJLM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::AidAttackType))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_BNHLMNGKHJE_OFFSET))(CCHJPILBMGN, CCFIEEEMJLM);
	}

	static ::System::Boolean MLLNAFGBPEB(::MIBGMJEIHOM* FIBMBDJOIJL, ::System::UInt32 JHDEJJDIFKM, ::UnityEngine::GameObject*& NNMAMNEJJAL)
	{
		return ((::System::Boolean(*)(::MIBGMJEIHOM*, ::System::UInt32, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + ICDFFFLLIGG_MLLNAFGBPEB_OFFSET))(FIBMBDJOIJL, JHDEJJDIFKM, NNMAMNEJJAL);
	}
};
