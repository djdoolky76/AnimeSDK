#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigChessboardSlotMachine; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PCEGJGPEFEJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1440F560)
#define PCEGJGPEFEJ_BLDEJFIPMLA_OFFSET UNITYSDK_OFFSET(0x1440EE00)
#define PCEGJGPEFEJ_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1440F810)
#define PCEGJGPEFEJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1440E5E0)
#define PCEGJGPEFEJ_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1440F6E0)
#define PCEGJGPEFEJ_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1440F770)
#define PCEGJGPEFEJ_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1440E740)
#define PCEGJGPEFEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1440F690)

inline static constexpr unsigned int PCEGJGPEFEJ_TypeDefinitionIndex = 62363;

class PCEGJGPEFEJ : public ::GEJKBHDMHBN
{
public:
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x40
	::MoleMole::Config::ConfigChessboardSlotMachine* JHGIBLBPCCG; // 0x48
	::System::Single ODLKHDOCOJL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ_APNOPDLLKKA_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* BLDEJFIPMLA(::System::Int32 LJGLALMCABP, ::MoleMole::HollowChessboard::HollowCell CHLECJPLEAN, ::System::Collections::Generic::IList_1<::MoleMole::HollowChessboard::HollowCell>* GJIPBJCABEM, ::System::Single EMLDLFPNBHN)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*(*)(::PVOID, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::System::Collections::Generic::IList_1<::MoleMole::HollowChessboard::HollowCell>*, ::System::Single))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ_BLDEJFIPMLA_OFFSET))(this, LJGLALMCABP, CHLECJPLEAN, GJIPBJCABEM, EMLDLFPNBHN);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
