#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigEntitySharedAnimEvents; }

#define NLOGICDEPJN_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x137E5DB0)
#define NLOGICDEPJN_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x137E5F10)
#define NLOGICDEPJN_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x137E6000)
#define NLOGICDEPJN__CTOR_OFFSET UNITYSDK_OFFSET(0x137E5D70)

inline static constexpr unsigned int NLOGICDEPJN_TypeDefinitionIndex = 47859;

class NLOGICDEPJN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOGICDEPJN__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOGICDEPJN_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + NLOGICDEPJN_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigEntitySharedAnimEvents* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigEntitySharedAnimEvents*))((::PBYTE)hIl2Cpp + NLOGICDEPJN_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
