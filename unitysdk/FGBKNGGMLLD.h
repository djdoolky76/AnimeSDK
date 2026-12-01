#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FGBKNGGMLLD__CTOR_OFFSET UNITYSDK_OFFSET(0x154FEB60)

inline static constexpr unsigned int FGBKNGGMLLD_TypeDefinitionIndex = 58696;

class FGBKNGGMLLD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBKNGGMLLD__CTOR_OFFSET))(this);
	}
};
