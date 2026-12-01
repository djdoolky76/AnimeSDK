#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Cameras { class ConfigCameraOverrideTrack; }

#define BEBCPKMPPHC_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x13739E80)
#define BEBCPKMPPHC_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x13739FE0)
#define BEBCPKMPPHC_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x1373A0D0)
#define BEBCPKMPPHC__CTOR_OFFSET UNITYSDK_OFFSET(0x13739E40)

inline static constexpr unsigned int BEBCPKMPPHC_TypeDefinitionIndex = 68046;

class BEBCPKMPPHC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBCPKMPPHC__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBCPKMPPHC_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + BEBCPKMPPHC_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Cameras::ConfigCameraOverrideTrack* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Cameras::ConfigCameraOverrideTrack*))((::PBYTE)hIl2Cpp + BEBCPKMPPHC_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
