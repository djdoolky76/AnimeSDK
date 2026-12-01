#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigBubbleGroup; }

#define CPNICLFGPDP_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1703ADC0)
#define CPNICLFGPDP_JMNBHPDLMCG_OFFSET UNITYSDK_OFFSET(0x1703B000)
#define CPNICLFGPDP_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1703B100)
#define CPNICLFGPDP_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1703AD20)
#define CPNICLFGPDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1703AC90)

inline static constexpr unsigned int CPNICLFGPDP_TypeDefinitionIndex = 63466;

class CPNICLFGPDP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNICLFGPDP__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CPNICLFGPDP_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigBubbleGroup*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigBubbleGroup*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNICLFGPDP_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ConfigBubbleGroup* JMNBHPDLMCG()
	{
		return ((::MoleMole::ConfigBubbleGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNICLFGPDP_JMNBHPDLMCG_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CPNICLFGPDP_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
