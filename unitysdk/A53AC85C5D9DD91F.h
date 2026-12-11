#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define A53AC85C5D9DD91F__CTOR_OFFSET UNITYSDK_OFFSET(0xD2FFDF0)

inline static constexpr unsigned int A53AC85C5D9DD91F_TypeDefinitionIndex = 18028;

class A53AC85C5D9DD91F : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A53AC85C5D9DD91F__CTOR_OFFSET))(this);
	}
};
