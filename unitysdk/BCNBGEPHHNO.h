#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BCNBGEPHHNO__CTOR_OFFSET UNITYSDK_OFFSET(0x13736DA0)

inline static constexpr unsigned int BCNBGEPHHNO_TypeDefinitionIndex = 47672;

class BCNBGEPHHNO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNBGEPHHNO__CTOR_OFFSET))(this);
	}
};
