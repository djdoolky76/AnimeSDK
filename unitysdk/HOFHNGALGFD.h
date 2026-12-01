#pragma once
#include "unitysdk/unitysdk.h"

#define HOFHNGALGFD__CTOR_OFFSET UNITYSDK_OFFSET(0x18A170D0)

inline static constexpr unsigned int HOFHNGALGFD_TypeDefinitionIndex = 60794;

class HOFHNGALGFD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFHNGALGFD__CTOR_OFFSET))(this);
	}
};
