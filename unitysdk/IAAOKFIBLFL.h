#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define IAAOKFIBLFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7181E0)

inline static constexpr unsigned int IAAOKFIBLFL_TypeDefinitionIndex = 91788;

class IAAOKFIBLFL : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAAOKFIBLFL__CTOR_OFFSET))(this);
	}
};
