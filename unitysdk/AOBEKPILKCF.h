#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAMPOMGKFOD.h"

#define AOBEKPILKCF__CTOR_OFFSET UNITYSDK_OFFSET(0x217EA080)

inline static constexpr unsigned int AOBEKPILKCF_TypeDefinitionIndex = 100468;

class AOBEKPILKCF : public ::EAMPOMGKFOD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBEKPILKCF__CTOR_OFFSET))(this);
	}
};
