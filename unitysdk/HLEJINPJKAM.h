#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigRabGame; }

#define HLEJINPJKAM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x11B83C80)
#define HLEJINPJKAM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x11B83DB0)
#define HLEJINPJKAM_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x11B83E80)
#define HLEJINPJKAM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x11B83BE0)
#define HLEJINPJKAM__CTOR_OFFSET UNITYSDK_OFFSET(0x11B83B50)

inline static constexpr unsigned int HLEJINPJKAM_TypeDefinitionIndex = 49657;

class HLEJINPJKAM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLEJINPJKAM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HLEJINPJKAM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigRabGame*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigRabGame*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLEJINPJKAM_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HLEJINPJKAM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigRabGame* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigRabGame*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLEJINPJKAM_OLCNOHFOOAE_OFFSET))(this);
	}
};
