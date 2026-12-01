#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }

#define LJLPAEIINPH_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x15F0CC40)
#define LJLPAEIINPH_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x15F0D090)
#define LJLPAEIINPH__CTOR_OFFSET UNITYSDK_OFFSET(0x15F0CC00)

inline static constexpr unsigned int LJLPAEIINPH_TypeDefinitionIndex = 46514;

class LJLPAEIINPH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLPAEIINPH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLPAEIINPH_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + LJLPAEIINPH_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}
};
