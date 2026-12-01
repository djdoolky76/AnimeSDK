#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"
#include "unitysdk/MoleMole/Config/ConfigChessboardShowPopWindowNode_ChessboardShowPopType.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole { class UIWindowController; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class EventArgs; }

#define BDBLGFHDFMD_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1CEAD1F0)
#define BDBLGFHDFMD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1CEAC500)
#define BDBLGFHDFMD_KBNJPBACJIL_OFFSET UNITYSDK_OFFSET(0x1CEAD0C0)
#define BDBLGFHDFMD_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1CEAD200)
#define BDBLGFHDFMD_LEFOFAJFDBB_OFFSET UNITYSDK_OFFSET(0x1CEACE90)
#define BDBLGFHDFMD_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1CEAC610)
#define BDBLGFHDFMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEACE40)

inline static constexpr unsigned int BDBLGFHDFMD_TypeDefinitionIndex = 79388;

class BDBLGFHDFMD : public ::GEJKBHDMHBN
{
public:
	::MoleMole::UIWindowController* CPMCHBFJHIB; // 0x40
	::System::Int32 DJOJKAINGEM; // 0x48
	::MoleMole::Config::ConfigChessboardShowPopWindowNode_ChessboardShowPopType AEDNMKBOALL; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBLGFHDFMD__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + BDBLGFHDFMD_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBLGFHDFMD_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void LEFOFAJFDBB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BDBLGFHDFMD_LEFOFAJFDBB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void KBNJPBACJIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBLGFHDFMD_KBNJPBACJIL_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + BDBLGFHDFMD_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBLGFHDFMD_KHMNDICAJBP_OFFSET))(this);
	}
};
