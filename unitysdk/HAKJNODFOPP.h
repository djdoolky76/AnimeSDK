#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HAKJNODFOPP__CTOR_OFFSET UNITYSDK_OFFSET(0x17CC4260)

inline static constexpr unsigned int HAKJNODFOPP_TypeDefinitionIndex = 56968;

class HAKJNODFOPP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKJNODFOPP__CTOR_OFFSET))(this);
	}
};
