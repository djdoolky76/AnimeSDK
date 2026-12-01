#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigPlayOverloadBarAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define HLGMIDOKBGJ_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x188CEDC0)
#define HLGMIDOKBGJ_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x188CF110)
#define HLGMIDOKBGJ_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x188CEE30)
#define HLGMIDOKBGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188CF0B0)

inline static constexpr unsigned int HLGMIDOKBGJ_TypeDefinitionIndex = 51334;

class HLGMIDOKBGJ
{
public:
	::MoleMole::Config::ConfigPlayOverloadBarAnimationNode* CHBGKGKIMLJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGMIDOKBGJ__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigPlayOverloadBarAnimationNode* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPlayOverloadBarAnimationNode*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + HLGMIDOKBGJ_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGMIDOKBGJ_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGMIDOKBGJ_KHMNDICAJBP_OFFSET))(this);
	}
};
