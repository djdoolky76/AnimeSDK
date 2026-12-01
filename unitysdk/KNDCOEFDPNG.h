#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigControllableObject; }

#define KNDCOEFDPNG_CREATEOP_OFFSET UNITYSDK_OFFSET(0x17F474B0)
#define KNDCOEFDPNG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x17F476F0)
#define KNDCOEFDPNG_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x17F477F0)
#define KNDCOEFDPNG_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x17F47410)
#define KNDCOEFDPNG__CTOR_OFFSET UNITYSDK_OFFSET(0x17F47380)

inline static constexpr unsigned int KNDCOEFDPNG_TypeDefinitionIndex = 44690;

class KNDCOEFDPNG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDCOEFDPNG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KNDCOEFDPNG_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigControllableObject*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigControllableObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDCOEFDPNG_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigControllableObject* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigControllableObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDCOEFDPNG_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KNDCOEFDPNG_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
