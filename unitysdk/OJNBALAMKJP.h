#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OJNBALAMKJP__CTOR_OFFSET UNITYSDK_OFFSET(0x14A63240)

inline static constexpr unsigned int OJNBALAMKJP_TypeDefinitionIndex = 80565;

class OJNBALAMKJP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNBALAMKJP__CTOR_OFFSET))(this);
	}
};
