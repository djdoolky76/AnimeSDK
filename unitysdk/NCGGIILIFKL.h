#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class SlideRopeCameraLockConfig; }
namespace System { class String; }

#define NCGGIILIFKL_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x14FDCCE0)
#define NCGGIILIFKL_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x14FDD130)
#define NCGGIILIFKL_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x14FDD220)
#define NCGGIILIFKL_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x14FDD360)
#define NCGGIILIFKL_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x14FDCC40)
#define NCGGIILIFKL__CTOR_OFFSET UNITYSDK_OFFSET(0x14FDCC00)

inline static constexpr unsigned int NCGGIILIFKL_TypeDefinitionIndex = 90002;

class NCGGIILIFKL
{
public:
	// static const ::System::String* JEMLJMOOAIB; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGGIILIFKL__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NCGGIILIFKL_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGGIILIFKL_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + NCGGIILIFKL_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::MoleMole::Config::SlideRopeCameraLockConfig* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::SlideRopeCameraLockConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCGGIILIFKL_IDKBAMGJFAL_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NCGGIILIFKL_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
