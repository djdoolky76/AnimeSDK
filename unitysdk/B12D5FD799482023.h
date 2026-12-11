#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define B12D5FD799482023__CTOR_OFFSET UNITYSDK_OFFSET(0xA361F20)

inline static constexpr unsigned int B12D5FD799482023_TypeDefinitionIndex = 24635;

class B12D5FD799482023 : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B12D5FD799482023__CTOR_OFFSET))(this);
	}
};
