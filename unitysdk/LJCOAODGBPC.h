#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigSwitchTeamActivity; }

#define LJCOAODGBPC_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15A0C670)
#define LJCOAODGBPC_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15A0C970)
#define LJCOAODGBPC_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x15A0C8B0)
#define LJCOAODGBPC_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15A0C5D0)
#define LJCOAODGBPC__CTOR_OFFSET UNITYSDK_OFFSET(0x15A0C540)

inline static constexpr unsigned int LJCOAODGBPC_TypeDefinitionIndex = 71376;

class LJCOAODGBPC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCOAODGBPC__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LJCOAODGBPC_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSwitchTeamActivity*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSwitchTeamActivity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCOAODGBPC_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigSwitchTeamActivity* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigSwitchTeamActivity*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCOAODGBPC_OLCNOHFOOAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LJCOAODGBPC_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
