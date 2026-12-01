#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class FNCAJPKKGHO;
class MLJDFLMLIOE;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigChessboardModifyFloorSplash; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define FDDCKFJNFAM_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x15720D50)
#define FDDCKFJNFAM_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x15721380)
#define FDDCKFJNFAM_NECBPLJMDID_OFFSET UNITYSDK_OFFSET(0x15721410)
#define FDDCKFJNFAM_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x15720DD0)
#define FDDCKFJNFAM__CTOR_OFFSET UNITYSDK_OFFSET(0x15721320)

inline static constexpr unsigned int FDDCKFJNFAM_TypeDefinitionIndex = 97125;

class FDDCKFJNFAM
{
public:
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x40
	::MoleMole::Config::ConfigChessboardModifyFloorSplash* JHGIBLBPCCG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDCKFJNFAM__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigChessboardModifyFloorSplash* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigChessboardModifyFloorSplash*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + FDDCKFJNFAM_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDCKFJNFAM_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDCKFJNFAM_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Boolean NECBPLJMDID(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + FDDCKFJNFAM_NECBPLJMDID_OFFSET))(this, MOIMEAFDJHG);
	}
};
