#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigLogicRotationRegistry; }
namespace MoleMole::Config { class ConfigRotation; }
namespace System { class String; }

#define PLKKGFNIHIK_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x153B4F80)
#define PLKKGFNIHIK_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x153B50E0)
#define PLKKGFNIHIK_DCCLONJPKHP_OFFSET UNITYSDK_OFFSET(0x153B5290)
#define PLKKGFNIHIK_GLNEAONABOO_OFFSET UNITYSDK_OFFSET(0x153B51D0)
#define PLKKGFNIHIK_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x153B5460)
#define PLKKGFNIHIK_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x153B4EE0)
#define PLKKGFNIHIK__CTOR_OFFSET UNITYSDK_OFFSET(0x153B4EA0)

inline static constexpr unsigned int PLKKGFNIHIK_TypeDefinitionIndex = 60226;

class PLKKGFNIHIK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKGFNIHIK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PLKKGFNIHIK_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKGFNIHIK_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + PLKKGFNIHIK_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::MoleMole::Config::ConfigRotation* GLNEAONABOO(::System::String* OKPINPMLBMG)
	{
		return ((::MoleMole::Config::ConfigRotation*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLKKGFNIHIK_GLNEAONABOO_OFFSET))(this, OKPINPMLBMG);
	}

	::System::Void DCCLONJPKHP(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigLogicRotationRegistry* BPHCLCGIKLF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigLogicRotationRegistry*))((::PBYTE)hIl2Cpp + PLKKGFNIHIK_DCCLONJPKHP_OFFSET))(this, GFHIGMFALEB, BPHCLCGIKLF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PLKKGFNIHIK_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
