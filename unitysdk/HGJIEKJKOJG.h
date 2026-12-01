#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigPlayOverwriteGridStateTextureChange; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define HGJIEKJKOJG_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x178B66C0)
#define HGJIEKJKOJG_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x178B68A0)
#define HGJIEKJKOJG_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x178B6730)
#define HGJIEKJKOJG__CTOR_OFFSET UNITYSDK_OFFSET(0x178B6840)

inline static constexpr unsigned int HGJIEKJKOJG_TypeDefinitionIndex = 41279;

class HGJIEKJKOJG
{
public:
	::MoleMole::Config::ConfigPlayOverwriteGridStateTextureChange* JHGIBLBPCCG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJIEKJKOJG__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigPlayOverwriteGridStateTextureChange* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPlayOverwriteGridStateTextureChange*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + HGJIEKJKOJG_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJIEKJKOJG_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJIEKJKOJG_KHMNDICAJBP_OFFSET))(this);
	}
};
