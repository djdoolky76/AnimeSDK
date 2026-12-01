#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class LevelGlobalCounterstrokeConfig; }

#define DLCANBHBGLM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x12EEB930)
#define DLCANBHBGLM_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x12EEBC30)
#define DLCANBHBGLM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x12EEBB60)
#define DLCANBHBGLM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x12EEB890)
#define DLCANBHBGLM__CTOR_OFFSET UNITYSDK_OFFSET(0x12EEB800)

inline static constexpr unsigned int DLCANBHBGLM_TypeDefinitionIndex = 48404;

class DLCANBHBGLM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCANBHBGLM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DLCANBHBGLM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::LevelGlobalCounterstrokeConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::LevelGlobalCounterstrokeConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCANBHBGLM_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DLCANBHBGLM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::LevelGlobalCounterstrokeConfig* DLBDKJIEIIM()
	{
		return ((::MoleMole::Config::LevelGlobalCounterstrokeConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCANBHBGLM_DLBDKJIEIIM_OFFSET))(this);
	}
};
