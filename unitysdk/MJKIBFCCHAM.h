#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MJKIBFCCHAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5E280)

inline static constexpr unsigned int MJKIBFCCHAM_TypeDefinitionIndex = 84073;

class MJKIBFCCHAM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKIBFCCHAM__CTOR_OFFSET))(this);
	}
};
