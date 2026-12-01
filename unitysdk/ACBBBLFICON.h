#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFBLOPAKENE.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define ACBBBLFICON_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x14491660)
#define ACBBBLFICON_CDKPLFJKOEO_OFFSET UNITYSDK_OFFSET(0x144913E0)
#define ACBBBLFICON_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14491AD0)
#define ACBBBLFICON_IDMGDFJAPBA_OFFSET UNITYSDK_OFFSET(0x14491700)
#define ACBBBLFICON_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14491280)
#define ACBBBLFICON_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x14491A40)
#define ACBBBLFICON_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x144919A0)
#define ACBBBLFICON_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14491370)
#define ACBBBLFICON__CTOR_OFFSET UNITYSDK_OFFSET(0x14491990)

inline static constexpr unsigned int ACBBBLFICON_TypeDefinitionIndex = 65757;

class ACBBBLFICON : public ::DFBLOPAKENE
{
public:
	::System::Boolean OFMJEOODNPB; // 0x50
	::System::Byte _padding0[0x3];
	::System::Single EGJIAAKIABO; // 0x54
	::MoleMole::HollowChessboard::HollowCell NGMOKKFNCHC; // 0x58
	::MoleMole::HollowChessboard::HollowCell GKLGGEBEDOB; // 0x64
	::System::UInt32 ELCJFLLDMOJ; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBBBLFICON__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + ACBBBLFICON_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBBBLFICON_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ACBBBLFICON_APNOPDLLKKA_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ACBBBLFICON_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBBBLFICON_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + ACBBBLFICON_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void CDKPLFJKOEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBBBLFICON_CDKPLFJKOEO_OFFSET))(this);
	}

	::System::Void IDMGDFJAPBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBBBLFICON_IDMGDFJAPBA_OFFSET))(this);
	}
};
