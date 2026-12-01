#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigBuddyUISetting; }

#define HDKMGNONGDM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13CCCB40)
#define HDKMGNONGDM_LOMOLCKGGMC_OFFSET UNITYSDK_OFFSET(0x13CCCD40)
#define HDKMGNONGDM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13CCCC70)
#define HDKMGNONGDM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13CCCAA0)
#define HDKMGNONGDM__CTOR_OFFSET UNITYSDK_OFFSET(0x13CCCA10)

inline static constexpr unsigned int HDKMGNONGDM_TypeDefinitionIndex = 68820;

class HDKMGNONGDM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMGNONGDM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HDKMGNONGDM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigBuddyUISetting*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigBuddyUISetting*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMGNONGDM_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HDKMGNONGDM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::ConfigBuddyUISetting* LOMOLCKGGMC()
	{
		return ((::MoleMole::ConfigBuddyUISetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMGNONGDM_LOMOLCKGGMC_OFFSET))(this);
	}
};
