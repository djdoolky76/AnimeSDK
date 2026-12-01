#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigViewRangeChangeChessboard; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define IGKNKOLBNNB_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x166C1990)
#define IGKNKOLBNNB_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x166C2010)
#define IGKNKOLBNNB_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x166C1A00)
#define IGKNKOLBNNB__CTOR_OFFSET UNITYSDK_OFFSET(0x166C1FB0)

inline static constexpr unsigned int IGKNKOLBNNB_TypeDefinitionIndex = 44296;

class IGKNKOLBNNB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKNKOLBNNB__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigViewRangeChangeChessboard* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigViewRangeChangeChessboard*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + IGKNKOLBNNB_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKNKOLBNNB_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKNKOLBNNB_KHMNDICAJBP_OFFSET))(this);
	}
};
