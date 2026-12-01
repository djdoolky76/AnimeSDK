#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define KBENACPFAHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x10B829E0)

inline static constexpr unsigned int KBENACPFAHJ_TypeDefinitionIndex = 89411;

class KBENACPFAHJ : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBENACPFAHJ__CTOR_OFFSET))(this);
	}
};
