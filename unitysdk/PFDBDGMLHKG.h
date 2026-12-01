#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace UnityEngine { class AnimationCurve; }

#define PFDBDGMLHKG_AOMHNNPJIKN_OFFSET UNITYSDK_OFFSET(0x1959B170)
#define PFDBDGMLHKG_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1959B0D0)
#define PFDBDGMLHKG_EJMMOJEEKLF_OFFSET UNITYSDK_OFFSET(0x1959AA50)
#define PFDBDGMLHKG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1959A900)
#define PFDBDGMLHKG_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1959B0E0)
#define PFDBDGMLHKG_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1959AA90)
#define PFDBDGMLHKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1959B080)

inline static constexpr unsigned int PFDBDGMLHKG_TypeDefinitionIndex = 88050;

class PFDBDGMLHKG : public ::GEJKBHDMHBN
{
public:
	::UnityEngine::AnimationCurve* GILAPCOBMNJ; // 0x40
	::System::Boolean DKEHPJFNOCE; // 0x48
	::System::Boolean JKFFOHKFDID; // 0x49
	::System::Byte _padding0[0x2];
	::System::Single FPIDPJGABJI; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDBDGMLHKG__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PFDBDGMLHKG_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Boolean EJMMOJEEKLF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDBDGMLHKG_EJMMOJEEKLF_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDBDGMLHKG_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PFDBDGMLHKG_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDBDGMLHKG_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Boolean AOMHNNPJIKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDBDGMLHKG_AOMHNNPJIKN_OFFSET))(this);
	}
};
