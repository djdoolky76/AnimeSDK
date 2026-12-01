#pragma once
#include "unitysdk/unitysdk.h"

#define AHMOCEFFLJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE7C350)

inline static constexpr unsigned int AHMOCEFFLJP_TypeDefinitionIndex = 95905;

class AHMOCEFFLJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHMOCEFFLJP__CTOR_OFFSET))(this);
	}
};
