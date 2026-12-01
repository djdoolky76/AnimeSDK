#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigChessboardGroupChessAnim; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define FCJFGIHONHC_AOMHNNPJIKN_OFFSET UNITYSDK_OFFSET(0x16021C40)
#define FCJFGIHONHC_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x16021C30)
#define FCJFGIHONHC_EJMMOJEEKLF_OFFSET UNITYSDK_OFFSET(0x160210B0)
#define FCJFGIHONHC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16020F90)
#define FCJFGIHONHC_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x16021BA0)
#define FCJFGIHONHC_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x160210F0)
#define FCJFGIHONHC__CTOR_OFFSET UNITYSDK_OFFSET(0x16021B50)

inline static constexpr unsigned int FCJFGIHONHC_TypeDefinitionIndex = 68008;

class FCJFGIHONHC : public ::GEJKBHDMHBN
{
public:
	::MoleMole::Config::ConfigChessboardGroupChessAnim* JHGIBLBPCCG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJFGIHONHC__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + FCJFGIHONHC_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Boolean EJMMOJEEKLF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJFGIHONHC_EJMMOJEEKLF_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJFGIHONHC_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJFGIHONHC_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + FCJFGIHONHC_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Boolean AOMHNNPJIKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJFGIHONHC_AOMHNNPJIKN_OFFSET))(this);
	}
};
