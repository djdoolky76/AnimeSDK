#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigStopSequenceVENode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define HDKCNFKABCL_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x11742CC0)
#define HDKCNFKABCL_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x11742FA0)
#define HDKCNFKABCL_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x11742D30)
#define HDKCNFKABCL__CTOR_OFFSET UNITYSDK_OFFSET(0x11742F40)

inline static constexpr unsigned int HDKCNFKABCL_TypeDefinitionIndex = 94816;

class HDKCNFKABCL
{
public:
	::MoleMole::Config::ConfigStopSequenceVENode* CHBGKGKIMLJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKCNFKABCL__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigStopSequenceVENode* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigStopSequenceVENode*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + HDKCNFKABCL_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKCNFKABCL_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKCNFKABCL_KHMNDICAJBP_OFFSET))(this);
	}
};
