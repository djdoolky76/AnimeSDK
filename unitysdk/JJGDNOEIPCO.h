#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class JLNGAFPFBDM;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigPlayFilterPluginSpecialEffect; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define JJGDNOEIPCO_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x1791CFC0)
#define JJGDNOEIPCO_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1791D1A0)
#define JJGDNOEIPCO_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1791D030)
#define JJGDNOEIPCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1791D140)

inline static constexpr unsigned int JJGDNOEIPCO_TypeDefinitionIndex = 90595;

class JJGDNOEIPCO
{
public:
	::JLNGAFPFBDM* DDAHJEPKGBL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGDNOEIPCO__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigPlayFilterPluginSpecialEffect* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPlayFilterPluginSpecialEffect*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + JJGDNOEIPCO_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGDNOEIPCO_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGDNOEIPCO_KHMNDICAJBP_OFFSET))(this);
	}
};
