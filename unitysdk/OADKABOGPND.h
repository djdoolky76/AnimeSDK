#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OADKABOGPND__CTOR_OFFSET UNITYSDK_OFFSET(0x158E8A80)

inline static constexpr unsigned int OADKABOGPND_TypeDefinitionIndex = 88299;

class OADKABOGPND : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OADKABOGPND__CTOR_OFFSET))(this);
	}
};
