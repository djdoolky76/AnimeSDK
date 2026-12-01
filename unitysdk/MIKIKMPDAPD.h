#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Cameras { class FixedCameraConfig; }
namespace MoleMole::Config { class ConfigFixedCameraEntry; }
namespace System { class String; }

#define MIKIKMPDAPD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x159C2A10)
#define MIKIKMPDAPD_DCKAEFCBJEH_OFFSET UNITYSDK_OFFSET(0x159C2E20)
#define MIKIKMPDAPD_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x159C2D20)
#define MIKIKMPDAPD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x159C2C50)
#define MIKIKMPDAPD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x159C2970)
#define MIKIKMPDAPD__CTOR_OFFSET UNITYSDK_OFFSET(0x159C28E0)

inline static constexpr unsigned int MIKIKMPDAPD_TypeDefinitionIndex = 78626;

class MIKIKMPDAPD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKIKMPDAPD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MIKIKMPDAPD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigFixedCameraEntry*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigFixedCameraEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKIKMPDAPD_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MIKIKMPDAPD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigFixedCameraEntry* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigFixedCameraEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKIKMPDAPD_IDKBAMGJFAL_OFFSET))(this);
	}

	::MoleMole::Cameras::FixedCameraConfig* DCKAEFCBJEH(::System::String* HCKFLOJGGOM)
	{
		return ((::MoleMole::Cameras::FixedCameraConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIKIKMPDAPD_DCKAEFCBJEH_OFFSET))(this, HCKFLOJGGOM);
	}
};
