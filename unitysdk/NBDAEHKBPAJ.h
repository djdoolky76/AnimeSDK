#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class OverlayOutlineCollectionConfig; }
namespace MoleMole::Config { class OverlayOutlineConfig; }
namespace System { class String; }

#define NBDAEHKBPAJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13E89F10)
#define NBDAEHKBPAJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x13E8A160)
#define NBDAEHKBPAJ_KELDNFCDEHJ_OFFSET UNITYSDK_OFFSET(0x13E8A260)
#define NBDAEHKBPAJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13E8A430)
#define NBDAEHKBPAJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13E89E70)
#define NBDAEHKBPAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13E89DE0)

inline static constexpr unsigned int NBDAEHKBPAJ_TypeDefinitionIndex = 89914;

class NBDAEHKBPAJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDAEHKBPAJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NBDAEHKBPAJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::OverlayOutlineCollectionConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::OverlayOutlineCollectionConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDAEHKBPAJ_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::OverlayOutlineCollectionConfig* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::OverlayOutlineCollectionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDAEHKBPAJ_IDKBAMGJFAL_OFFSET))(this);
	}

	::System::Boolean KELDNFCDEHJ(::System::String* GJAIDBBKNBF, ::MoleMole::Config::OverlayOutlineConfig*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::OverlayOutlineConfig*&))((::PBYTE)hIl2Cpp + NBDAEHKBPAJ_KELDNFCDEHJ_OFFSET))(this, GJAIDBBKNBF, HBJOMBHDEDL);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NBDAEHKBPAJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
