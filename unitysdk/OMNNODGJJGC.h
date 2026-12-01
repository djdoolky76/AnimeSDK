#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OMNNODGJJGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C9AD0)

inline static constexpr unsigned int OMNNODGJJGC_TypeDefinitionIndex = 66445;

class OMNNODGJJGC : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNNODGJJGC__CTOR_OFFSET))(this);
	}
};
