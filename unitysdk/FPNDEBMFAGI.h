#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigBattlePhotoActivity; }

#define FPNDEBMFAGI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15D00280)
#define FPNDEBMFAGI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x15D004C0)
#define FPNDEBMFAGI_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15D005C0)
#define FPNDEBMFAGI_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15D001E0)
#define FPNDEBMFAGI__CTOR_OFFSET UNITYSDK_OFFSET(0x15D00150)

inline static constexpr unsigned int FPNDEBMFAGI_TypeDefinitionIndex = 95685;

class FPNDEBMFAGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNDEBMFAGI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FPNDEBMFAGI_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigBattlePhotoActivity*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigBattlePhotoActivity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNDEBMFAGI_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigBattlePhotoActivity* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigBattlePhotoActivity*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNDEBMFAGI_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FPNDEBMFAGI_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
