#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigHollowJoystickBlock; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define AEAKMGDJBJD_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x18D7E300)
#define AEAKMGDJBJD_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x18D7E4A0)
#define AEAKMGDJBJD_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x18D7E390)
#define AEAKMGDJBJD__CTOR_OFFSET UNITYSDK_OFFSET(0x18D7E440)

inline static constexpr unsigned int AEAKMGDJBJD_TypeDefinitionIndex = 74987;

class AEAKMGDJBJD
{
public:
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x40
	::System::Boolean JGPFJJLACCD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAKMGDJBJD__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigHollowJoystickBlock* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowJoystickBlock*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + AEAKMGDJBJD_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAKMGDJBJD_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAKMGDJBJD_KHMNDICAJBP_OFFSET))(this);
	}
};
