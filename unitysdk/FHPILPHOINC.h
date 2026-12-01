#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigCameraStretchs; }

#define FHPILPHOINC_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x17ECC2C0)
#define FHPILPHOINC_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x17ECC420)
#define FHPILPHOINC_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x17ECC510)
#define FHPILPHOINC__CTOR_OFFSET UNITYSDK_OFFSET(0x17ECC280)

inline static constexpr unsigned int FHPILPHOINC_TypeDefinitionIndex = 63156;

class FHPILPHOINC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPILPHOINC__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPILPHOINC_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FHPILPHOINC_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigCameraStretchs* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigCameraStretchs*))((::PBYTE)hIl2Cpp + FHPILPHOINC_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
