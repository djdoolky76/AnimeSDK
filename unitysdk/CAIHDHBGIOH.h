#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigCameraShakes; }

#define CAIHDHBGIOH_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x126CE930)
#define CAIHDHBGIOH_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x126CEA90)
#define CAIHDHBGIOH_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x126CEB80)
#define CAIHDHBGIOH__CTOR_OFFSET UNITYSDK_OFFSET(0x126CE8F0)

inline static constexpr unsigned int CAIHDHBGIOH_TypeDefinitionIndex = 72455;

class CAIHDHBGIOH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHDHBGIOH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHDHBGIOH_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + CAIHDHBGIOH_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigCameraShakes* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigCameraShakes*))((::PBYTE)hIl2Cpp + CAIHDHBGIOH_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
