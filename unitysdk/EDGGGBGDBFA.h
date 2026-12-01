#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigSideScrollingCamera; }
namespace MoleMole::Config { class ConfigSideScrollingLevel; }
namespace System { class String; }

#define EDGGGBGDBFA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15BE4D00)
#define EDGGGBGDBFA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x15BE52B0)
#define EDGGGBGDBFA_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15BE4F40)
#define EDGGGBGDBFA_PEEEOGFGCKJ_OFFSET UNITYSDK_OFFSET(0x15BE5010)
#define EDGGGBGDBFA_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15BE4C60)
#define EDGGGBGDBFA__CTOR_OFFSET UNITYSDK_OFFSET(0x15BE4BD0)

inline static constexpr unsigned int EDGGGBGDBFA_TypeDefinitionIndex = 81597;

class EDGGGBGDBFA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGGGBGDBFA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EDGGGBGDBFA_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSideScrollingLevel*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSideScrollingLevel*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGGGBGDBFA_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EDGGGBGDBFA_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigSideScrollingCamera* PEEEOGFGCKJ(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigSideScrollingCamera*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDGGGBGDBFA_PEEEOGFGCKJ_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::Config::ConfigSideScrollingLevel* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigSideScrollingLevel*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGGGBGDBFA_IDKBAMGJFAL_OFFSET))(this);
	}
};
