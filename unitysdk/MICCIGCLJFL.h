#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole { class ConfigBulletTracingData; }

#define MICCIGCLJFL_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x13DDFA10)
#define MICCIGCLJFL_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x13DDFB70)
#define MICCIGCLJFL_HCOPODJHOPB_OFFSET UNITYSDK_OFFSET(0x13DDFC60)
#define MICCIGCLJFL__CTOR_OFFSET UNITYSDK_OFFSET(0x13DDF9D0)

inline static constexpr unsigned int MICCIGCLJFL_TypeDefinitionIndex = 82469;

class MICCIGCLJFL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICCIGCLJFL__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + MICCIGCLJFL_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MICCIGCLJFL_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void HCOPODJHOPB(::MoleMole::ConfigBulletTracingData* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigBulletTracingData*))((::PBYTE)hIl2Cpp + MICCIGCLJFL_HCOPODJHOPB_OFFSET))(this, HBJOMBHDEDL);
	}
};
