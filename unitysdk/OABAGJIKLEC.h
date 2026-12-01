#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigBigTVMinigameSwitchNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define OABAGJIKLEC_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x12A5B910)
#define OABAGJIKLEC_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x12A5BA90)
#define OABAGJIKLEC_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x12A5B990)
#define OABAGJIKLEC__CTOR_OFFSET UNITYSDK_OFFSET(0x12A5BA30)

inline static constexpr unsigned int OABAGJIKLEC_TypeDefinitionIndex = 72397;

class OABAGJIKLEC
{
public:
	::MoleMole::Config::ConfigBigTVMinigameSwitchNode* CHBGKGKIMLJ; // 0x40
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OABAGJIKLEC__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigBigTVMinigameSwitchNode* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigBigTVMinigameSwitchNode*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + OABAGJIKLEC_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OABAGJIKLEC_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OABAGJIKLEC_KHMNDICAJBP_OFFSET))(this);
	}
};
