#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class AJDNFEJLAOG;
class CNGGBAEBHBE;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigPlayInnerWorldDiffusionAnimation; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define OHFICIBCJAH_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x19575790)
#define OHFICIBCJAH_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x19575F80)
#define OHFICIBCJAH_OIOLHEJNJBO_OFFSET UNITYSDK_OFFSET(0x19575CB0)
#define OHFICIBCJAH_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x19575800)
#define OHFICIBCJAH__CTOR_OFFSET UNITYSDK_OFFSET(0x19575F20)

inline static constexpr unsigned int OHFICIBCJAH_TypeDefinitionIndex = 69080;

class OHFICIBCJAH
{
public:
	::CNGGBAEBHBE* FDCCOOFJPED; // 0x40
	::MoleMole::Config::ConfigPlayInnerWorldDiffusionAnimation* JHGIBLBPCCG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFICIBCJAH__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigPlayInnerWorldDiffusionAnimation* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPlayInnerWorldDiffusionAnimation*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + OHFICIBCJAH_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFICIBCJAH_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Boolean OIOLHEJNJBO(::MoleMole::HollowChessboard::HollowCell& BLGIBNOJKPO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell&))((::PBYTE)hIl2Cpp + OHFICIBCJAH_OIOLHEJNJBO_OFFSET))(this, BLGIBNOJKPO);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFICIBCJAH_KHMNDICAJBP_OFFSET))(this);
	}
};
