#pragma once
#include "unitysdk/unitysdk.h"

#define AJDIKGDELPF__CTOR_OFFSET UNITYSDK_OFFSET(0x19940E00)

inline static constexpr unsigned int AJDIKGDELPF_TypeDefinitionIndex = 63111;

class AJDIKGDELPF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDIKGDELPF__CTOR_OFFSET))(this);
	}
};
