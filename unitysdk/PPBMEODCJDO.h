#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define PPBMEODCJDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6B740)

inline static constexpr unsigned int PPBMEODCJDO_TypeDefinitionIndex = 45308;

class PPBMEODCJDO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBMEODCJDO__CTOR_OFFSET))(this);
	}
};
