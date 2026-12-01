#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }

#define FEICDMFCEIN_MABBKCPFGJA_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x1671AB30)
#define FEICDMFCEIN_MABBKCPFGJA_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x1671AD30)
#define FEICDMFCEIN_MABBKCPFGJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1671AAF0)

inline static constexpr unsigned int FEICDMFCEIN_MABBKCPFGJA_TypeDefinitionIndex = 42333;

class FEICDMFCEIN_MABBKCPFGJA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEICDMFCEIN_MABBKCPFGJA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEICDMFCEIN_MABBKCPFGJA_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FEICDMFCEIN_MABBKCPFGJA_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}
};
