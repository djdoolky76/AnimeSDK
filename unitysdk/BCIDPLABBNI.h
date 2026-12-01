#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadAssetOp_1; }
namespace Foundation { class MultiVersionDiffConfig; }

#define BCIDPLABBNI_LBKNNBEHEOP_OFFSET UNITYSDK_OFFSET(0x179F8920)
#define BCIDPLABBNI_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x179F8CC0)
#define BCIDPLABBNI_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x179F8880)
#define BCIDPLABBNI__CTOR_OFFSET UNITYSDK_OFFSET(0x179F86D0)

inline static constexpr unsigned int BCIDPLABBNI_TypeDefinitionIndex = 40033;

class BCIDPLABBNI
{
public:
	::ConfigModuleLib::Runtime::LoadAssetOp_1<::Foundation::MultiVersionDiffConfig*>* HEMAKFBFLLN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIDPLABBNI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BCIDPLABBNI_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::System::Void LBKNNBEHEOP(::Foundation::MultiVersionDiffConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::MultiVersionDiffConfig*))((::PBYTE)hIl2Cpp + BCIDPLABBNI_LBKNNBEHEOP_OFFSET))(this, HBJOMBHDEDL);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BCIDPLABBNI_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
