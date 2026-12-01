#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class MovingWallConfig; }
namespace MoleMole { class WallConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PGINBMFPNHD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x18773930)
#define PGINBMFPNHD_IEECICJIFJK_OFFSET UNITYSDK_OFFSET(0x18773C50)
#define PGINBMFPNHD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x18773B80)
#define PGINBMFPNHD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x18773890)
#define PGINBMFPNHD__CTOR_OFFSET UNITYSDK_OFFSET(0x18773800)

inline static constexpr unsigned int PGINBMFPNHD_TypeDefinitionIndex = 46633;

class PGINBMFPNHD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGINBMFPNHD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PGINBMFPNHD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::MovingWallConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::MovingWallConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGINBMFPNHD_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PGINBMFPNHD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::MoleMole::WallConfig*>* IEECICJIFJK(::System::Int32 NEMKIJAJPDC)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::WallConfig*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGINBMFPNHD_IEECICJIFJK_OFFSET))(this, NEMKIJAJPDC);
	}
};
