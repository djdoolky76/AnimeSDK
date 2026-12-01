#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigZipLineMap; }

#define OADEEFGBDDG_CREATEOP_OFFSET UNITYSDK_OFFSET(0xC94FDA0)
#define OADEEFGBDDG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0xC9500B0)
#define OADEEFGBDDG_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0xC94FFE0)
#define OADEEFGBDDG_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0xC94FD00)
#define OADEEFGBDDG__CTOR_OFFSET UNITYSDK_OFFSET(0xC94FC70)

inline static constexpr unsigned int OADEEFGBDDG_TypeDefinitionIndex = 43345;

class OADEEFGBDDG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OADEEFGBDDG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OADEEFGBDDG_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigZipLineMap*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigZipLineMap*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OADEEFGBDDG_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OADEEFGBDDG_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigZipLineMap* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigZipLineMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + OADEEFGBDDG_IDKBAMGJFAL_OFFSET))(this);
	}
};
