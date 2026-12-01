#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define ADNBLKJCCDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E91B7D0)

inline static constexpr unsigned int ADNBLKJCCDP_TypeDefinitionIndex = 49456;

class ADNBLKJCCDP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADNBLKJCCDP__CTOR_OFFSET))(this);
	}
};
