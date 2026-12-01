#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }

#define FLCMKNHNGIG_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x17EDAFA0)
#define FLCMKNHNGIG_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x17EDB130)
#define FLCMKNHNGIG__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDAF60)

inline static constexpr unsigned int FLCMKNHNGIG_TypeDefinitionIndex = 42092;

class FLCMKNHNGIG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCMKNHNGIG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCMKNHNGIG_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FLCMKNHNGIG_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}
};
