#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigCameraScreenOffsetDatas; }

#define HFHCOKGFCEO_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x17571950)
#define HFHCOKGFCEO_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x17571AB0)
#define HFHCOKGFCEO_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x17571BB0)
#define HFHCOKGFCEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17571910)

inline static constexpr unsigned int HFHCOKGFCEO_TypeDefinitionIndex = 81210;

class HFHCOKGFCEO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHCOKGFCEO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHCOKGFCEO_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + HFHCOKGFCEO_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigCameraScreenOffsetDatas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigCameraScreenOffsetDatas*))((::PBYTE)hIl2Cpp + HFHCOKGFCEO_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
