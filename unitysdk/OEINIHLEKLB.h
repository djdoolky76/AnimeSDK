#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OEINIHLEKLB__CTOR_OFFSET UNITYSDK_OFFSET(0xFC2B540)

inline static constexpr unsigned int OEINIHLEKLB_TypeDefinitionIndex = 75244;

class OEINIHLEKLB : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEINIHLEKLB__CTOR_OFFSET))(this);
	}
};
