#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class AJDNFEJLAOG;
class LCMIFEMKBBI;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigPlayLightDiffusionAnimation; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define IOHCIFNEABE_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x1783CCA0)
#define IOHCIFNEABE_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1783D490)
#define IOHCIFNEABE_OIOLHEJNJBO_OFFSET UNITYSDK_OFFSET(0x1783D1C0)
#define IOHCIFNEABE_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1783CD10)
#define IOHCIFNEABE__CTOR_OFFSET UNITYSDK_OFFSET(0x1783D430)

inline static constexpr unsigned int IOHCIFNEABE_TypeDefinitionIndex = 94142;

class IOHCIFNEABE
{
public:
	::MoleMole::Config::ConfigPlayLightDiffusionAnimation* JHGIBLBPCCG; // 0x40
	::LCMIFEMKBBI* HEFGIODJLHJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHCIFNEABE__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigPlayLightDiffusionAnimation* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPlayLightDiffusionAnimation*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + IOHCIFNEABE_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHCIFNEABE_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Boolean OIOLHEJNJBO(::MoleMole::HollowChessboard::HollowCell& BLGIBNOJKPO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell&))((::PBYTE)hIl2Cpp + IOHCIFNEABE_OIOLHEJNJBO_OFFSET))(this, BLGIBNOJKPO);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHCIFNEABE_KHMNDICAJBP_OFFSET))(this);
	}
};
