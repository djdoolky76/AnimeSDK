#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUIFishV2; }

#define DKDONHIADNB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13272620)
#define DKDONHIADNB_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13272860)
#define DKDONHIADNB_OCMBIHDBOIB_OFFSET UNITYSDK_OFFSET(0x13272930)
#define DKDONHIADNB_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13272580)
#define DKDONHIADNB__CTOR_OFFSET UNITYSDK_OFFSET(0x132724F0)

inline static constexpr unsigned int DKDONHIADNB_TypeDefinitionIndex = 81611;

class DKDONHIADNB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDONHIADNB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DKDONHIADNB_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIFishV2*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIFishV2*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDONHIADNB_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DKDONHIADNB_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::ConfigUIFishV2* OCMBIHDBOIB()
	{
		return ((::MoleMole::ConfigUIFishV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDONHIADNB_OCMBIHDBOIB_OFFSET))(this);
	}
};
