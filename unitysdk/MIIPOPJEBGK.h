#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigRemoveNpcNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class String; }

#define MIIPOPJEBGK_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x14F5B970)
#define MIIPOPJEBGK_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x14F5BC10)
#define MIIPOPJEBGK_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14F5BA00)
#define MIIPOPJEBGK__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5BBB0)

inline static constexpr unsigned int MIIPOPJEBGK_TypeDefinitionIndex = 90056;

class MIIPOPJEBGK
{
public:
	::System::String* KJJPGGHNCMK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIPOPJEBGK__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigRemoveNpcNode* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigRemoveNpcNode*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MIIPOPJEBGK_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIPOPJEBGK_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIPOPJEBGK_KHMNDICAJBP_OFFSET))(this);
	}
};
