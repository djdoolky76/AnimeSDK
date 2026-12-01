#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigChessboardChessAnim; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PDMPKFNIBNO_AOMHNNPJIKN_OFFSET UNITYSDK_OFFSET(0x1538E030)
#define PDMPKFNIBNO_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1538DF30)
#define PDMPKFNIBNO_DONJDNCNGBM_OFFSET UNITYSDK_OFFSET(0x1538D670)
#define PDMPKFNIBNO_EJMMOJEEKLF_OFFSET UNITYSDK_OFFSET(0x1538D5B0)
#define PDMPKFNIBNO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1538D490)
#define PDMPKFNIBNO_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1538E0C0)
#define PDMPKFNIBNO_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1538D5F0)
#define PDMPKFNIBNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1538DEB0)

inline static constexpr unsigned int PDMPKFNIBNO_TypeDefinitionIndex = 86667;

class PDMPKFNIBNO : public ::GEJKBHDMHBN
{
public:
	::MoleMole::Config::ConfigChessboardChessAnim* JHGIBLBPCCG; // 0x40
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* CHMCOLGEPJP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMPKFNIBNO__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PDMPKFNIBNO_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Boolean EJMMOJEEKLF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMPKFNIBNO_EJMMOJEEKLF_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMPKFNIBNO_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PDMPKFNIBNO_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void DONJDNCNGBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMPKFNIBNO_DONJDNCNGBM_OFFSET))(this);
	}

	::System::Boolean AOMHNNPJIKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMPKFNIBNO_AOMHNNPJIKN_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMPKFNIBNO_KHMNDICAJBP_OFFSET))(this);
	}
};
