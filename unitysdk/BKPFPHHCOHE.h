#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigGachaPerformanceLights; }

#define BKPFPHHCOHE_CREATEOP_OFFSET UNITYSDK_OFFSET(0x16A8DE10)
#define BKPFPHHCOHE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x16A8E110)
#define BKPFPHHCOHE_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x16A8E050)
#define BKPFPHHCOHE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x16A8DD70)
#define BKPFPHHCOHE__CTOR_OFFSET UNITYSDK_OFFSET(0x16A8DCE0)

inline static constexpr unsigned int BKPFPHHCOHE_TypeDefinitionIndex = 76965;

class BKPFPHHCOHE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPFPHHCOHE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BKPFPHHCOHE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGachaPerformanceLights*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGachaPerformanceLights*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPFPHHCOHE_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGachaPerformanceLights* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigGachaPerformanceLights*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPFPHHCOHE_OLCNOHFOOAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BKPFPHHCOHE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
