#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigSplineTag; }

#define EAFJALLJAOD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13B0E530)
#define EAFJALLJAOD_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x13B0E840)
#define EAFJALLJAOD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13B0E770)
#define EAFJALLJAOD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13B0E490)
#define EAFJALLJAOD__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0E400)

inline static constexpr unsigned int EAFJALLJAOD_TypeDefinitionIndex = 92193;

class EAFJALLJAOD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFJALLJAOD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EAFJALLJAOD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSplineTag*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSplineTag*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFJALLJAOD_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EAFJALLJAOD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigSplineTag* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigSplineTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFJALLJAOD_IDKBAMGJFAL_OFFSET))(this);
	}
};
