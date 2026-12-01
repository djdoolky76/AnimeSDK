#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigClearIconAnimation; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define EIMNLAGAEPH_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x1620AC20)
#define EIMNLAGAEPH_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1620B450)
#define EIMNLAGAEPH_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1620AC90)
#define EIMNLAGAEPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1620B3F0)

inline static constexpr unsigned int EIMNLAGAEPH_TypeDefinitionIndex = 73589;

class EIMNLAGAEPH
{
public:
	::MoleMole::Config::ConfigClearIconAnimation* JHGIBLBPCCG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMNLAGAEPH__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigClearIconAnimation* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigClearIconAnimation*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + EIMNLAGAEPH_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMNLAGAEPH_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMNLAGAEPH_KHMNDICAJBP_OFFSET))(this);
	}
};
