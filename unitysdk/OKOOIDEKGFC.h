#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALIIJKLIMEA.h"

#define OKOOIDEKGFC__CTOR_OFFSET UNITYSDK_OFFSET(0x116BF2F0)

inline static constexpr unsigned int OKOOIDEKGFC_TypeDefinitionIndex = 45852;

class OKOOIDEKGFC : public ::ALIIJKLIMEA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKOOIDEKGFC__CTOR_OFFSET))(this);
	}
};
