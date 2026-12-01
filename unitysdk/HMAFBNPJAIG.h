#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }

#define HMAFBNPJAIG_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x15BFF7C0)
#define HMAFBNPJAIG_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x15BFFC10)
#define HMAFBNPJAIG__CTOR_OFFSET UNITYSDK_OFFSET(0x15BFF780)

inline static constexpr unsigned int HMAFBNPJAIG_TypeDefinitionIndex = 89145;

class HMAFBNPJAIG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAFBNPJAIG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAFBNPJAIG_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + HMAFBNPJAIG_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}
};
