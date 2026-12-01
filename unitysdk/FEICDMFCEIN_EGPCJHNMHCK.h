#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }

#define FEICDMFCEIN_EGPCJHNMHCK_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x1BB0D9E0)
#define FEICDMFCEIN_EGPCJHNMHCK_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x1BB0DBE0)
#define FEICDMFCEIN_EGPCJHNMHCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB0D9A0)

inline static constexpr unsigned int FEICDMFCEIN_EGPCJHNMHCK_TypeDefinitionIndex = 42336;

class FEICDMFCEIN_EGPCJHNMHCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEICDMFCEIN_EGPCJHNMHCK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEICDMFCEIN_EGPCJHNMHCK_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FEICDMFCEIN_EGPCJHNMHCK_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}
};
