#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define GKNIJFLAEBB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A17BA0)

inline static constexpr unsigned int GKNIJFLAEBB_TypeDefinitionIndex = 88710;

class GKNIJFLAEBB : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNIJFLAEBB__CTOR_OFFSET))(this);
	}
};
