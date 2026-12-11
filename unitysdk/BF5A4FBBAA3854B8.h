#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/SceneEffect.h"

#define BF5A4FBBAA3854B8__CTOR_OFFSET UNITYSDK_OFFSET(0x85E7C70)

inline static constexpr unsigned int BF5A4FBBAA3854B8_TypeDefinitionIndex = 180;

class BF5A4FBBAA3854B8 : public ::miHoYo::HYG::HYGProtoTool::SceneEffect
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF5A4FBBAA3854B8__CTOR_OFFSET))(this);
	}
};
