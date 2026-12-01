#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigInLevelCustomized; }

#define GFJAIJJGEBL_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1989DD70)
#define GFJAIJJGEBL_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1989E020)
#define GFJAIJJGEBL_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1989DF60)
#define GFJAIJJGEBL_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1989DCD0)
#define GFJAIJJGEBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1989DC40)

inline static constexpr unsigned int GFJAIJJGEBL_TypeDefinitionIndex = 57008;

class GFJAIJJGEBL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJAIJJGEBL__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GFJAIJJGEBL_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigInLevelCustomized*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigInLevelCustomized*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJAIJJGEBL_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ConfigInLevelCustomized* OLCNOHFOOAE()
	{
		return ((::MoleMole::ConfigInLevelCustomized*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJAIJJGEBL_OLCNOHFOOAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GFJAIJJGEBL_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
