#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigUIGachaPortrait; }
namespace MoleMole::Config { class ConfigUIGachaRoleConfig; }
namespace MoleMole::Config { class ConfigUIPortraitItem; }
namespace System { class String; }

#define AHHNLABAFPA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1D119E30)
#define AHHNLABAFPA_GHFIDKCGMKB_OFFSET UNITYSDK_OFFSET(0x1D11A3A0)
#define AHHNLABAFPA_KIPFFCFNIFE_OFFSET UNITYSDK_OFFSET(0x1D11A070)
#define AHHNLABAFPA_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1D11A5D0)
#define AHHNLABAFPA_PLHJDCBKFLD_OFFSET UNITYSDK_OFFSET(0x1D11A170)
#define AHHNLABAFPA_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1D119D90)
#define AHHNLABAFPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D119D00)

inline static constexpr unsigned int AHHNLABAFPA_TypeDefinitionIndex = 88532;

class AHHNLABAFPA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHNLABAFPA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AHHNLABAFPA_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIGachaPortrait*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIGachaPortrait*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHNLABAFPA_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigUIGachaPortrait* KIPFFCFNIFE()
	{
		return ((::MoleMole::Config::ConfigUIGachaPortrait*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHNLABAFPA_KIPFFCFNIFE_OFFSET))(this);
	}

	::MoleMole::Config::ConfigUIGachaRoleConfig* PLHJDCBKFLD(::System::String* HJBDBDBADGK, ::System::String* JFMCJCPNBLB, ::System::String* EDKIBOLGENM)
	{
		return ((::MoleMole::Config::ConfigUIGachaRoleConfig*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AHHNLABAFPA_PLHJDCBKFLD_OFFSET))(this, HJBDBDBADGK, JFMCJCPNBLB, EDKIBOLGENM);
	}

	::MoleMole::Config::ConfigUIPortraitItem* GHFIDKCGMKB(::System::String* JFMCJCPNBLB, ::System::String* IEIMHMKLJFC)
	{
		return ((::MoleMole::Config::ConfigUIPortraitItem*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AHHNLABAFPA_GHFIDKCGMKB_OFFSET))(this, JFMCJCPNBLB, IEIMHMKLJFC);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AHHNLABAFPA_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
