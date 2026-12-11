#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define A42EE249117DE0C9__CTOR_OFFSET UNITYSDK_OFFSET(0xCC96AA0)

inline static constexpr unsigned int A42EE249117DE0C9_TypeDefinitionIndex = 15900;

class A42EE249117DE0C9 : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A42EE249117DE0C9__CTOR_OFFSET))(this);
	}
};
