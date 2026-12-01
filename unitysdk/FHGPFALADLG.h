#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigModifyPlugin; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define FHGPFALADLG_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x13493D40)
#define FHGPFALADLG_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x13494010)
#define FHGPFALADLG_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x13493DB0)
#define FHGPFALADLG__CTOR_OFFSET UNITYSDK_OFFSET(0x13493FB0)

inline static constexpr unsigned int FHGPFALADLG_TypeDefinitionIndex = 71485;

class FHGPFALADLG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHGPFALADLG__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigModifyPlugin* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigModifyPlugin*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + FHGPFALADLG_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHGPFALADLG_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHGPFALADLG_KHMNDICAJBP_OFFSET))(this);
	}
};
