#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigLevelResultPerforms; }

#define CCHIJOEOJAM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x18003640)
#define CCHIJOEOJAM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x18003830)
#define CCHIJOEOJAM_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x18003900)
#define CCHIJOEOJAM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x180035A0)
#define CCHIJOEOJAM__CTOR_OFFSET UNITYSDK_OFFSET(0x18003510)

inline static constexpr unsigned int CCHIJOEOJAM_TypeDefinitionIndex = 50578;

class CCHIJOEOJAM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHIJOEOJAM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CCHIJOEOJAM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigLevelResultPerforms*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigLevelResultPerforms*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHIJOEOJAM_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CCHIJOEOJAM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigLevelResultPerforms* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigLevelResultPerforms*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHIJOEOJAM_OLCNOHFOOAE_OFFSET))(this);
	}
};
