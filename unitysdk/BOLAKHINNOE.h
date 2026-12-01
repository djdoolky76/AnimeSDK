#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BOLAKHINNOE__CTOR_OFFSET UNITYSDK_OFFSET(0x181B53B0)

inline static constexpr unsigned int BOLAKHINNOE_TypeDefinitionIndex = 75712;

class BOLAKHINNOE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLAKHINNOE__CTOR_OFFSET))(this);
	}
};
