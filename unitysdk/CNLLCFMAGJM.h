#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigLogicMovementRegistry; }
namespace MoleMole::Config { class ConfigMovement; }
namespace System { class String; }

#define CNLLCFMAGJM_BOABAJJEHJI_OFFSET UNITYSDK_OFFSET(0x191DB610)
#define CNLLCFMAGJM_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x191DB120)
#define CNLLCFMAGJM_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x191DB280)
#define CNLLCFMAGJM_DCCLONJPKHP_OFFSET UNITYSDK_OFFSET(0x191DB370)
#define CNLLCFMAGJM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x191DB540)
#define CNLLCFMAGJM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x191DB080)
#define CNLLCFMAGJM__CTOR_OFFSET UNITYSDK_OFFSET(0x191DB040)

inline static constexpr unsigned int CNLLCFMAGJM_TypeDefinitionIndex = 65438;

class CNLLCFMAGJM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLLCFMAGJM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CNLLCFMAGJM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLLCFMAGJM_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + CNLLCFMAGJM_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void DCCLONJPKHP(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigLogicMovementRegistry* BPHCLCGIKLF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigLogicMovementRegistry*))((::PBYTE)hIl2Cpp + CNLLCFMAGJM_DCCLONJPKHP_OFFSET))(this, GFHIGMFALEB, BPHCLCGIKLF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CNLLCFMAGJM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigMovement* BOABAJJEHJI(::System::String* OKPINPMLBMG)
	{
		return ((::MoleMole::Config::ConfigMovement*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CNLLCFMAGJM_BOABAJJEHJI_OFFSET))(this, OKPINPMLBMG);
	}
};
