#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MJMBLNJDIMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1426EB90)

inline static constexpr unsigned int MJMBLNJDIMC_TypeDefinitionIndex = 66942;

class MJMBLNJDIMC : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMBLNJDIMC__CTOR_OFFSET))(this);
	}
};
