#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigMultiplayerUI; }

#define AICMNENHEIH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x18D89A80)
#define AICMNENHEIH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x18D89CC0)
#define AICMNENHEIH_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x18D89D90)
#define AICMNENHEIH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x18D899E0)
#define AICMNENHEIH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D89950)

inline static constexpr unsigned int AICMNENHEIH_TypeDefinitionIndex = 63964;

class AICMNENHEIH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AICMNENHEIH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AICMNENHEIH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMultiplayerUI*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMultiplayerUI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AICMNENHEIH_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AICMNENHEIH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigMultiplayerUI* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigMultiplayerUI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AICMNENHEIH_OLCNOHFOOAE_OFFSET))(this);
	}
};
