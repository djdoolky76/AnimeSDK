#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class SlideRopeCameraConfig; }
namespace System { class String; }

#define GODHEKIODOJ_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x1889BA60)
#define GODHEKIODOJ_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x1889BEB0)
#define GODHEKIODOJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1889C070)
#define GODHEKIODOJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1889BFA0)
#define GODHEKIODOJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1889B9C0)
#define GODHEKIODOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1889B980)

inline static constexpr unsigned int GODHEKIODOJ_TypeDefinitionIndex = 85839;

class GODHEKIODOJ
{
public:
	// static const ::System::String* JEMLJMOOAIB; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODHEKIODOJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GODHEKIODOJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + GODHEKIODOJ_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + GODHEKIODOJ_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GODHEKIODOJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::SlideRopeCameraConfig* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::SlideRopeCameraConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GODHEKIODOJ_IDKBAMGJFAL_OFFSET))(this, GJAIDBBKNBF);
	}
};
