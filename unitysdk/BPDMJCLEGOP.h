#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigChessboardMuteAudioNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define BPDMJCLEGOP_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x177C48E0)
#define BPDMJCLEGOP_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x177C4870)
#define BPDMJCLEGOP_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x177C4B70)
#define BPDMJCLEGOP_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x177C48F0)
#define BPDMJCLEGOP__CTOR_OFFSET UNITYSDK_OFFSET(0x177C4B10)

inline static constexpr unsigned int BPDMJCLEGOP_TypeDefinitionIndex = 79042;

class BPDMJCLEGOP
{
public:
	::MoleMole::Config::ConfigChessboardMuteAudioNode* CHBGKGKIMLJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDMJCLEGOP__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigChessboardMuteAudioNode* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigChessboardMuteAudioNode*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + BPDMJCLEGOP_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDMJCLEGOP_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDMJCLEGOP_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDMJCLEGOP_KHMNDICAJBP_OFFSET))(this);
	}
};
