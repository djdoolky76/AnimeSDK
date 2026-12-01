#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define CLGNNAPLNOO__CTOR_OFFSET UNITYSDK_OFFSET(0x191C6820)

inline static constexpr unsigned int CLGNNAPLNOO_TypeDefinitionIndex = 56373;

class CLGNNAPLNOO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNNAPLNOO__CTOR_OFFSET))(this);
	}
};
