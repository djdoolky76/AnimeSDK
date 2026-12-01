#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define DFDFKOIJJEP__CTOR_OFFSET UNITYSDK_OFFSET(0x17C07780)

inline static constexpr unsigned int DFDFKOIJJEP_TypeDefinitionIndex = 53826;

class DFDFKOIJJEP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFDFKOIJJEP__CTOR_OFFSET))(this);
	}
};
