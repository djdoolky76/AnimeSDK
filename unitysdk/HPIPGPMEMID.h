#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFMAIJLAAMH.h"

#define HPIPGPMEMID__CTOR_OFFSET UNITYSDK_OFFSET(0x1C718160)

inline static constexpr unsigned int HPIPGPMEMID_TypeDefinitionIndex = 78907;

class HPIPGPMEMID : public ::AFMAIJLAAMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIPGPMEMID__CTOR_OFFSET))(this);
	}
};
