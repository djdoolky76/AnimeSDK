#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHMDNLCJNEF.h"

#define BHHICBDJDBO__CTOR_OFFSET UNITYSDK_OFFSET(0x15A81F80)

inline static constexpr unsigned int BHHICBDJDBO_TypeDefinitionIndex = 51276;

class BHHICBDJDBO : public ::OHMDNLCJNEF
{
public:
	::System::Boolean CIJLODJKLHN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHICBDJDBO__CTOR_OFFSET))(this);
	}
};
