#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKFLBNJBEON.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define AFMPFKBLNIN_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1D1187A0)
#define AFMPFKBLNIN_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1D118A90)
#define AFMPFKBLNIN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1D118380)
#define AFMPFKBLNIN_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1D118A00)
#define AFMPFKBLNIN_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1D118B70)
#define AFMPFKBLNIN_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1D1186C0)
#define AFMPFKBLNIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D118980)

inline static constexpr unsigned int AFMPFKBLNIN_TypeDefinitionIndex = 79699;

class AFMPFKBLNIN : public ::NKFLBNJBEON
{
public:
	::System::Int32 BPDPEFJIIDD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMPFKBLNIN__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + AFMPFKBLNIN_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMPFKBLNIN_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AFMPFKBLNIN_APNOPDLLKKA_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMPFKBLNIN_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + AFMPFKBLNIN_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AFMPFKBLNIN_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
