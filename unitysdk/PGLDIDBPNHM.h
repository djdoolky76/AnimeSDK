#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }

#define PGLDIDBPNHM_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x195A05C0)
#define PGLDIDBPNHM_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x195A0A10)
#define PGLDIDBPNHM__CTOR_OFFSET UNITYSDK_OFFSET(0x195A0580)

inline static constexpr unsigned int PGLDIDBPNHM_TypeDefinitionIndex = 78945;

class PGLDIDBPNHM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLDIDBPNHM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLDIDBPNHM_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + PGLDIDBPNHM_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}
};
