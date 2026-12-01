#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class HollowEntityLayerMaskConfig; }

#define KMOMNIOPIIB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x18159700)
#define KMOMNIOPIIB_JLHDIJCNELF_OFFSET UNITYSDK_OFFSET(0x18159A30)
#define KMOMNIOPIIB_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x18159B30)
#define KMOMNIOPIIB_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x18159660)
#define KMOMNIOPIIB__CTOR_OFFSET UNITYSDK_OFFSET(0x181595D0)

inline static constexpr unsigned int KMOMNIOPIIB_TypeDefinitionIndex = 75941;

class KMOMNIOPIIB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMNIOPIIB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KMOMNIOPIIB_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::HollowEntityLayerMaskConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::HollowEntityLayerMaskConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMNIOPIIB_CREATEOP_OFFSET))(this);
	}

	::MoleMole::HollowEntityLayerMaskConfig* JLHDIJCNELF()
	{
		return ((::MoleMole::HollowEntityLayerMaskConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMNIOPIIB_JLHDIJCNELF_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KMOMNIOPIIB_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
