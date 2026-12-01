#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/TeleportSelectionType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigTeleportSelection3C; }
namespace MoleMole::Config { class ConfigTeleportSelections; }

#define OINHKFCMKPF_CREATEOP_OFFSET UNITYSDK_OFFSET(0x116B62C0)
#define OINHKFCMKPF_IODNPCPDDDL_OFFSET UNITYSDK_OFFSET(0x116B63F0)
#define OINHKFCMKPF_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x116B68A0)
#define OINHKFCMKPF_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x116B67E0)
#define OINHKFCMKPF_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x116B6220)
#define OINHKFCMKPF__CTOR_OFFSET UNITYSDK_OFFSET(0x116B6190)

inline static constexpr unsigned int OINHKFCMKPF_TypeDefinitionIndex = 68791;

class OINHKFCMKPF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHKFCMKPF__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OINHKFCMKPF_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTeleportSelections*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTeleportSelections*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHKFCMKPF_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigTeleportSelection3C* IODNPCPDDDL(::MoleMole::Config::TeleportSelectionType EDLHIBBHHIK)
	{
		return ((::MoleMole::Config::ConfigTeleportSelection3C*(*)(::PVOID, ::MoleMole::Config::TeleportSelectionType))((::PBYTE)hIl2Cpp + OINHKFCMKPF_IODNPCPDDDL_OFFSET))(this, EDLHIBBHHIK);
	}

	::MoleMole::Config::ConfigTeleportSelections* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigTeleportSelections*(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHKFCMKPF_OLCNOHFOOAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OINHKFCMKPF_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
