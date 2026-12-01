#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigChessboardCalStartIndexNode_CalStartIndexType.h"
#include "unitysdk/NNDPCMCAKLB.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define DOMCENINHBM_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1554CBB0)
#define DOMCENINHBM_ENBAGBKLFDI_OFFSET UNITYSDK_OFFSET(0x1554C900)
#define DOMCENINHBM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1554C6C0)
#define DOMCENINHBM_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1554CBC0)
#define DOMCENINHBM_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1554C7D0)
#define DOMCENINHBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1554CB60)

inline static constexpr unsigned int DOMCENINHBM_TypeDefinitionIndex = 92018;

class DOMCENINHBM : public ::NNDPCMCAKLB
{
public:
	::MoleMole::Config::ConfigChessboardCalStartIndexNode_CalStartIndexType EHOKCAPMOJM; // 0x40
	::System::Int32 EMNOPNBALEK; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMCENINHBM__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + DOMCENINHBM_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMCENINHBM_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + DOMCENINHBM_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMCENINHBM_KHMNDICAJBP_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell ENBAGBKLFDI()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMCENINHBM_ENBAGBKLFDI_OFFSET))(this);
	}
};
