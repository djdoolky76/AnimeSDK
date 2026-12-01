#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigHollowManualAccelerate; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define BIHOIHLFLDG_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x1376A0F0)
#define BIHOIHLFLDG_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1376A2B0)
#define BIHOIHLFLDG_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1376A180)
#define BIHOIHLFLDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1376A250)

inline static constexpr unsigned int BIHOIHLFLDG_TypeDefinitionIndex = 47330;

class BIHOIHLFLDG
{
public:
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x40
	::System::Boolean NDAOLNKLIFH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHOIHLFLDG__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigHollowManualAccelerate* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowManualAccelerate*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + BIHOIHLFLDG_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHOIHLFLDG_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHOIHLFLDG_KHMNDICAJBP_OFFSET))(this);
	}
};
