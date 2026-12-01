#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigChessboardChangeMaskNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define EAHJJDIAADI_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x19F1A340)
#define EAHJJDIAADI_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x19F1A2D0)
#define EAHJJDIAADI_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x19F1A540)
#define EAHJJDIAADI_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x19F1A350)
#define EAHJJDIAADI__CTOR_OFFSET UNITYSDK_OFFSET(0x19F1A4E0)

inline static constexpr unsigned int EAHJJDIAADI_TypeDefinitionIndex = 75770;

class EAHJJDIAADI
{
public:
	::MoleMole::Config::ConfigChessboardChangeMaskNode* CHBGKGKIMLJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHJJDIAADI__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigChessboardChangeMaskNode* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigChessboardChangeMaskNode*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + EAHJJDIAADI_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHJJDIAADI_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHJJDIAADI_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHJJDIAADI_KHMNDICAJBP_OFFSET))(this);
	}
};
