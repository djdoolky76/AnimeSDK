#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
class NFJLNCMBIBD;
namespace MoleMole::Config { class ConfigPlayFilterPluginSpecialEffect; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define FKILIEHEFCB_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x16039550)
#define FKILIEHEFCB_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x160398E0)
#define FKILIEHEFCB_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x160395C0)
#define FKILIEHEFCB__CTOR_OFFSET UNITYSDK_OFFSET(0x16039880)

inline static constexpr unsigned int FKILIEHEFCB_TypeDefinitionIndex = 75803;

class FKILIEHEFCB
{
public:
	::MoleMole::Config::ConfigPlayFilterPluginSpecialEffect* JHGIBLBPCCG; // 0x40
	::NFJLNCMBIBD* HEPLFFNJJLO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKILIEHEFCB__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigPlayFilterPluginSpecialEffect* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPlayFilterPluginSpecialEffect*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + FKILIEHEFCB_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKILIEHEFCB_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKILIEHEFCB_KHMNDICAJBP_OFFSET))(this);
	}
};
