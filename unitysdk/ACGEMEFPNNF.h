#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class GamifiedPropConfig; }

#define ACGEMEFPNNF_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13A62280)
#define ACGEMEFPNNF_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x13A62590)
#define ACGEMEFPNNF_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13A624C0)
#define ACGEMEFPNNF_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13A621E0)
#define ACGEMEFPNNF__CTOR_OFFSET UNITYSDK_OFFSET(0x13A62150)

inline static constexpr unsigned int ACGEMEFPNNF_TypeDefinitionIndex = 66486;

class ACGEMEFPNNF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGEMEFPNNF__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ACGEMEFPNNF_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::GamifiedPropConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::GamifiedPropConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGEMEFPNNF_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ACGEMEFPNNF_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::GamifiedPropConfig* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::GamifiedPropConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGEMEFPNNF_IDKBAMGJFAL_OFFSET))(this);
	}
};
