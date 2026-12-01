#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define LNKALFIEIJC__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5E390)

inline static constexpr unsigned int LNKALFIEIJC_TypeDefinitionIndex = 92294;

class LNKALFIEIJC : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKALFIEIJC__CTOR_OFFSET))(this);
	}
};
