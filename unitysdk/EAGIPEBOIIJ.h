#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigZipLineSubSystem; }

#define EAGIPEBOIIJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13B0EA70)
#define EAGIPEBOIIJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x13B0ED80)
#define EAGIPEBOIIJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13B0ECB0)
#define EAGIPEBOIIJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13B0E9D0)
#define EAGIPEBOIIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0E940)

inline static constexpr unsigned int EAGIPEBOIIJ_TypeDefinitionIndex = 42987;

class EAGIPEBOIIJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAGIPEBOIIJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EAGIPEBOIIJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigZipLineSubSystem*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigZipLineSubSystem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAGIPEBOIIJ_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EAGIPEBOIIJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigZipLineSubSystem* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigZipLineSubSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAGIPEBOIIJ_IDKBAMGJFAL_OFFSET))(this);
	}
};
