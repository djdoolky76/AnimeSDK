#pragma once
#include "unitysdk/unitysdk.h"

#define PIHBGEGMECJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CADF280)

inline static constexpr unsigned int PIHBGEGMECJ_TypeDefinitionIndex = 89966;

class PIHBGEGMECJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHBGEGMECJ__CTOR_OFFSET))(this);
	}
};
