#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class Action; }
namespace System { class String; }

#define GHPNJHDCLPP_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x197DCB80)
#define GHPNJHDCLPP_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x197DB700)
#define GHPNJHDCLPP_IHPFHJBGPND_OFFSET UNITYSDK_OFFSET(0x197DBA30)
#define GHPNJHDCLPP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x197DB710)
#define GHPNJHDCLPP_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x197DCC60)
#define GHPNJHDCLPP_PCNFEKCBABM_1_OFFSET UNITYSDK_OFFSET(0x197DBB60)
#define GHPNJHDCLPP_PCNFEKCBABM_2_OFFSET UNITYSDK_OFFSET(0x197DBAD0)
#define GHPNJHDCLPP_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x197DB890)
#define GHPNJHDCLPP__CTOR_OFFSET UNITYSDK_OFFSET(0x197DBB50)

inline static constexpr unsigned int GHPNJHDCLPP_TypeDefinitionIndex = 78567;

class GHPNJHDCLPP : public ::KPDPJOLFLOM
{
public:
	::System::Action* PEJFADHCDOK; // 0x28
	::System::String* NCFDJCNNCIF; // 0x30
	::System::Boolean HDDNJINEDEK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHPNJHDCLPP__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHPNJHDCLPP_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + GHPNJHDCLPP_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHPNJHDCLPP_PCNFEKCBABM_OFFSET))(this);
	}

	static ::System::Void PCNFEKCBABM_1(::System::String* NCFDJCNNCIF, ::System::Boolean HDDNJINEDEK, ::System::Action* PFMDDKMKGOI, ::System::String* MDDHCABNKPH, ::System::String* ONHDJCIGBJN, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::System::String*, ::System::Boolean, ::System::Action*, ::System::String*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + GHPNJHDCLPP_PCNFEKCBABM_1_OFFSET))(NCFDJCNNCIF, HDDNJINEDEK, PFMDDKMKGOI, MDDHCABNKPH, ONHDJCIGBJN, HNADDAHLIFJ);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + GHPNJHDCLPP_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Action* IHPFHJBGPND()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHPNJHDCLPP_IHPFHJBGPND_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHPNJHDCLPP_KHMNDICAJBP_OFFSET))(this);
	}

	static ::System::Void PCNFEKCBABM_2(::System::String* NCFDJCNNCIF, ::System::Boolean HDDNJINEDEK, ::System::Action* PFMDDKMKGOI)
	{
		return ((::System::Void(*)(::System::String*, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GHPNJHDCLPP_PCNFEKCBABM_2_OFFSET))(NCFDJCNNCIF, HDDNJINEDEK, PFMDDKMKGOI);
	}
};
