#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigCameraLockTargetDatas; }

#define CECFPIGOPAM_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x1B591F70)
#define CECFPIGOPAM_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x1B5920D0)
#define CECFPIGOPAM_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x1B5921C0)
#define CECFPIGOPAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1B591F30)

inline static constexpr unsigned int CECFPIGOPAM_TypeDefinitionIndex = 91287;

class CECFPIGOPAM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECFPIGOPAM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + CECFPIGOPAM_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + CECFPIGOPAM_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigCameraLockTargetDatas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigCameraLockTargetDatas*))((::PBYTE)hIl2Cpp + CECFPIGOPAM_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
