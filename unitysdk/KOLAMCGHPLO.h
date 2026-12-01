#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Cameras { class ConfigCameraBangbooAdjustment; }

#define KOLAMCGHPLO_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x13F17BE0)
#define KOLAMCGHPLO_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x13F17D40)
#define KOLAMCGHPLO_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x13F17E30)
#define KOLAMCGHPLO__CTOR_OFFSET UNITYSDK_OFFSET(0x13F17BA0)

inline static constexpr unsigned int KOLAMCGHPLO_TypeDefinitionIndex = 73516;

class KOLAMCGHPLO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLAMCGHPLO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLAMCGHPLO_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + KOLAMCGHPLO_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Cameras::ConfigCameraBangbooAdjustment* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Cameras::ConfigCameraBangbooAdjustment*))((::PBYTE)hIl2Cpp + KOLAMCGHPLO_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
