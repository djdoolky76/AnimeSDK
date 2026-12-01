#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigShowBlessItemTipsNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define NFBEDHLOBMO_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x16AE4A40)
#define NFBEDHLOBMO_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x16AE4F70)
#define NFBEDHLOBMO_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x16AE4AB0)
#define NFBEDHLOBMO__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE4F10)

inline static constexpr unsigned int NFBEDHLOBMO_TypeDefinitionIndex = 75662;

class NFBEDHLOBMO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBEDHLOBMO__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigShowBlessItemTipsNode* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigShowBlessItemTipsNode*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + NFBEDHLOBMO_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBEDHLOBMO_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBEDHLOBMO_KHMNDICAJBP_OFFSET))(this);
	}
};
