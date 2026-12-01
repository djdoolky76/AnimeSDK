#pragma once
#include "unitysdk/unitysdk.h"

#define IOGKCJOPIGL__CTOR_OFFSET UNITYSDK_OFFSET(0x160B8110)

inline static constexpr unsigned int IOGKCJOPIGL_TypeDefinitionIndex = 40927;

class IOGKCJOPIGL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGKCJOPIGL__CTOR_OFFSET))(this);
	}
};
