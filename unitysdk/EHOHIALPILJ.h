#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigCameraZooms; }

#define EHOHIALPILJ_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x16200080)
#define EHOHIALPILJ_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x162001E0)
#define EHOHIALPILJ_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x162002D0)
#define EHOHIALPILJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16200040)

inline static constexpr unsigned int EHOHIALPILJ_TypeDefinitionIndex = 46853;

class EHOHIALPILJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHOHIALPILJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHOHIALPILJ_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + EHOHIALPILJ_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigCameraZooms* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigCameraZooms*))((::PBYTE)hIl2Cpp + EHOHIALPILJ_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
