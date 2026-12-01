#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define GFNJGJDHGBP__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA08C0)

inline static constexpr unsigned int GFNJGJDHGBP_TypeDefinitionIndex = 63199;

class GFNJGJDHGBP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNJGJDHGBP__CTOR_OFFSET))(this);
	}
};
