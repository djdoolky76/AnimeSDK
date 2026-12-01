#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGCNLAPGCAN.h"

#define MIFHLHIAJAI__CTOR_OFFSET UNITYSDK_OFFSET(0x15D69380)

inline static constexpr unsigned int MIFHLHIAJAI_TypeDefinitionIndex = 93554;

class MIFHLHIAJAI : public ::EGCNLAPGCAN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFHLHIAJAI__CTOR_OFFSET))(this);
	}
};
