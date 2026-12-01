#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKJACAKABFI.h"

#define HHMBGOLGKOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1304B740)

inline static constexpr unsigned int HHMBGOLGKOF_TypeDefinitionIndex = 65896;

class HHMBGOLGKOF : public ::BKJACAKABFI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBGOLGKOF__CTOR_OFFSET))(this);
	}
};
