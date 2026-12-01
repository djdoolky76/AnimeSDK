#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAFMKHDJMON.h"

#define KKBEICNKJOB__CTOR_OFFSET UNITYSDK_OFFSET(0x16964100)

inline static constexpr unsigned int KKBEICNKJOB_TypeDefinitionIndex = 17963;

class KKBEICNKJOB : public ::KAFMKHDJMON
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBEICNKJOB__CTOR_OFFSET))(this);
	}
};
