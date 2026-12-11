#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define EA101A2E850782FC__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AD4A0)

inline static constexpr unsigned int EA101A2E850782FC_TypeDefinitionIndex = 6160;

class EA101A2E850782FC : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA101A2E850782FC__CTOR_OFFSET))(this);
	}
};
