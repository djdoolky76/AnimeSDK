#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigChessboardElevatorDownSplash; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define AFHHCDPGADN_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x179B2FB0)
#define AFHHCDPGADN_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x179B33E0)
#define AFHHCDPGADN_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x179B3470)
#define AFHHCDPGADN_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x179B32B0)
#define AFHHCDPGADN_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x179B3030)
#define AFHHCDPGADN__CTOR_OFFSET UNITYSDK_OFFSET(0x179B3380)

inline static constexpr unsigned int AFHHCDPGADN_TypeDefinitionIndex = 56263;

class AFHHCDPGADN
{
public:
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x40
	::MoleMole::Config::ConfigChessboardElevatorDownSplash* JHGIBLBPCCG; // 0x48
	::Foundation::Coroutine::CoroutineHandle CLMOGNBFFMP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHHCDPGADN__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigChessboardElevatorDownSplash* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigChessboardElevatorDownSplash*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + AFHHCDPGADN_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHHCDPGADN_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHHCDPGADN_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHHCDPGADN_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHHCDPGADN_MMLFDLGIPOM_OFFSET))(this);
	}
};
