#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class HumanCannonballCameraConfig; }
namespace System { class String; }

#define FHFGMAMHMEO_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x15737CB0)
#define FHFGMAMHMEO_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x15737EB0)
#define FHFGMAMHMEO_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x15737FA0)
#define FHFGMAMHMEO_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15738060)
#define FHFGMAMHMEO_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15737C10)
#define FHFGMAMHMEO__CTOR_OFFSET UNITYSDK_OFFSET(0x15737BD0)

inline static constexpr unsigned int FHFGMAMHMEO_TypeDefinitionIndex = 83517;

class FHFGMAMHMEO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFGMAMHMEO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FHFGMAMHMEO_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFGMAMHMEO_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FHFGMAMHMEO_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::MoleMole::Config::HumanCannonballCameraConfig* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::HumanCannonballCameraConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FHFGMAMHMEO_IDKBAMGJFAL_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FHFGMAMHMEO_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
