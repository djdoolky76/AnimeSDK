#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define DEHCACMJNHF__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA0D60)

inline static constexpr unsigned int DEHCACMJNHF_TypeDefinitionIndex = 40413;

class DEHCACMJNHF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHCACMJNHF__CTOR_OFFSET))(this);
	}
};
