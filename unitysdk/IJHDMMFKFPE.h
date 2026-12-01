#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define IJHDMMFKFPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3D9F0)

inline static constexpr unsigned int IJHDMMFKFPE_TypeDefinitionIndex = 57180;

class IJHDMMFKFPE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHDMMFKFPE__CTOR_OFFSET))(this);
	}
};
