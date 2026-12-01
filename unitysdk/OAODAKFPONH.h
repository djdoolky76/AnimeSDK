#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigGroupVideo; }

#define OAODAKFPONH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x19560580)
#define OAODAKFPONH_JMNBHPDLMCG_OFFSET UNITYSDK_OFFSET(0x19560890)
#define OAODAKFPONH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x195607C0)
#define OAODAKFPONH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x195604E0)
#define OAODAKFPONH__CTOR_OFFSET UNITYSDK_OFFSET(0x19560450)

inline static constexpr unsigned int OAODAKFPONH_TypeDefinitionIndex = 76332;

class OAODAKFPONH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAODAKFPONH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OAODAKFPONH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGroupVideo*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGroupVideo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAODAKFPONH_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OAODAKFPONH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigGroupVideo* JMNBHPDLMCG()
	{
		return ((::MoleMole::Config::ConfigGroupVideo*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAODAKFPONH_JMNBHPDLMCG_OFFSET))(this);
	}
};
