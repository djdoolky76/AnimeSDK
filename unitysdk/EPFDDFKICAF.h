#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define EPFDDFKICAF__CTOR_OFFSET UNITYSDK_OFFSET(0x156E9580)

inline static constexpr unsigned int EPFDDFKICAF_TypeDefinitionIndex = 96804;

class EPFDDFKICAF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFDDFKICAF__CTOR_OFFSET))(this);
	}
};
