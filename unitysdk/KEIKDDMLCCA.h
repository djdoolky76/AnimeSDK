#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigWanderMove; }

#define KEIKDDMLCCA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1B81F4E0)
#define KEIKDDMLCCA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1B81F720)
#define KEIKDDMLCCA_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1B81F820)
#define KEIKDDMLCCA_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1B81F440)
#define KEIKDDMLCCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81F3B0)

inline static constexpr unsigned int KEIKDDMLCCA_TypeDefinitionIndex = 92083;

class KEIKDDMLCCA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEIKDDMLCCA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KEIKDDMLCCA_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigWanderMove*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigWanderMove*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEIKDDMLCCA_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigWanderMove* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigWanderMove*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEIKDDMLCCA_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KEIKDDMLCCA_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
