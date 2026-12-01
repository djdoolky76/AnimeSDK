#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MLJINDOBGFF__CTOR_OFFSET UNITYSDK_OFFSET(0x12775BB0)

inline static constexpr unsigned int MLJINDOBGFF_TypeDefinitionIndex = 51541;

class MLJINDOBGFF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJINDOBGFF__CTOR_OFFSET))(this);
	}
};
