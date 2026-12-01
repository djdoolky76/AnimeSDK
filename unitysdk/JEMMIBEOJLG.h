#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

class BBGBBECMGGA;
class MKPBONFLAJL;
class NJBOMCCPKFJ;
namespace MoleMole::Config { class ConfigLockTarget; }

#define JEMMIBEOJLG_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x17859960)
#define JEMMIBEOJLG_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x17859C70)
#define JEMMIBEOJLG_NGOECKPFOKM_OFFSET UNITYSDK_OFFSET(0x17859AD0)
#define JEMMIBEOJLG_NIFDGLEJLNP_OFFSET UNITYSDK_OFFSET(0x17859BA0)
#define JEMMIBEOJLG__CTOR_OFFSET UNITYSDK_OFFSET(0x17859A60)

inline static constexpr unsigned int JEMMIBEOJLG_TypeDefinitionIndex = 43549;

class JEMMIBEOJLG : public ::LNPHFPJPOHO
{
public:
	::NJBOMCCPKFJ* PMDIJOOFLDN; // 0x90
	::BBGBBECMGGA* JCNPBHNNIJB; // 0x98
	::MoleMole::Config::ConfigLockTarget* GEGLOCBJKMD; // 0xA0
	::MKPBONFLAJL* AOLBNANAALP; // 0xA8
	::System::Int32 IKFMJOJFBFF; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMMIBEOJLG__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMMIBEOJLG_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void NGOECKPFOKM(::System::Single DMCPHMPMEFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEMMIBEOJLG_NGOECKPFOKM_OFFSET))(this, DMCPHMPMEFD);
	}

	::System::Boolean NIFDGLEJLNP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMMIBEOJLG_NIFDGLEJLNP_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMMIBEOJLG_DMCMALDCCNL_OFFSET))(this);
	}
};
