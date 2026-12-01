#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigGachaPerformance; }

#define ELKMKIKFPME_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14468BA0)
#define ELKMKIKFPME_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x14468E50)
#define ELKMKIKFPME_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x14468D90)
#define ELKMKIKFPME_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x14468B00)
#define ELKMKIKFPME__CTOR_OFFSET UNITYSDK_OFFSET(0x14468A70)

inline static constexpr unsigned int ELKMKIKFPME_TypeDefinitionIndex = 72077;

class ELKMKIKFPME
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKMKIKFPME__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ELKMKIKFPME_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGachaPerformance*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGachaPerformance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKMKIKFPME_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGachaPerformance* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigGachaPerformance*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKMKIKFPME_OLCNOHFOOAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ELKMKIKFPME_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
