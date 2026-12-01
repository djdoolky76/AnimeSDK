#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class CNHFCDBGCON;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigWaitChangeGridNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class EventArgs; }

#define MACLNCPLCEN_IFOHACGLHJN_OFFSET UNITYSDK_OFFSET(0x1AFE2D10)
#define MACLNCPLCEN_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x1AFE2980)
#define MACLNCPLCEN_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1AFE2C80)
#define MACLNCPLCEN_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x1AFE2DA0)
#define MACLNCPLCEN_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1AFE2BB0)
#define MACLNCPLCEN_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1AFE2B30)
#define MACLNCPLCEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFE2C20)

inline static constexpr unsigned int MACLNCPLCEN_TypeDefinitionIndex = 93677;

class MACLNCPLCEN
{
public:
	::CNHFCDBGCON* DNPFIFJDELH; // 0x40
	::System::Boolean PEJFADHCDOK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MACLNCPLCEN__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigWaitChangeGridNode* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigWaitChangeGridNode*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MACLNCPLCEN_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MACLNCPLCEN_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MACLNCPLCEN_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MACLNCPLCEN_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void IFOHACGLHJN(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MACLNCPLCEN_IFOHACGLHJN_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MACLNCPLCEN_MMLFDLGIPOM_OFFSET))(this);
	}
};
