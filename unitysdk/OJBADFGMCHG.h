#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class HumanCannonCameraConfig; }
namespace System { class String; }

#define OJBADFGMCHG_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x148B2DA0)
#define OJBADFGMCHG_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x148B31F0)
#define OJBADFGMCHG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x148B32E0)
#define OJBADFGMCHG_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x148B33A0)
#define OJBADFGMCHG_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x148B2D00)
#define OJBADFGMCHG__CTOR_OFFSET UNITYSDK_OFFSET(0x148B2CC0)

inline static constexpr unsigned int OJBADFGMCHG_TypeDefinitionIndex = 85121;

class OJBADFGMCHG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBADFGMCHG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OJBADFGMCHG_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBADFGMCHG_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + OJBADFGMCHG_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::MoleMole::Config::HumanCannonCameraConfig* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::HumanCannonCameraConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OJBADFGMCHG_IDKBAMGJFAL_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OJBADFGMCHG_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
