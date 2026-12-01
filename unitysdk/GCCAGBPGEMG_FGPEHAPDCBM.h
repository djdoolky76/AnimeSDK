#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAAFPBHECNL;

#define GCCAGBPGEMG_FGPEHAPDCBM_FAOPMFGBKOI_OFFSET UNITYSDK_OFFSET(0x1606BAC0)
#define GCCAGBPGEMG_FGPEHAPDCBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1606BAB0)

inline static constexpr unsigned int GCCAGBPGEMG_FGPEHAPDCBM_TypeDefinitionIndex = 81369;

class GCCAGBPGEMG_FGPEHAPDCBM : public ::System::Object
{
public:
	::BAAFPBHECNL* DCFGPKLKLCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_FGPEHAPDCBM__CTOR_OFFSET))(this);
	}

	::System::Void FAOPMFGBKOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_FGPEHAPDCBM_FAOPMFGBKOI_OFFSET))(this);
	}
};
