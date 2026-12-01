#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define GNNGNPBKCFD__CTOR_OFFSET UNITYSDK_OFFSET(0x17E1E710)

inline static constexpr unsigned int GNNGNPBKCFD_TypeDefinitionIndex = 43404;

class GNNGNPBKCFD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNGNPBKCFD__CTOR_OFFSET))(this);
	}
};
