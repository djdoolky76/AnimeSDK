#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define KKNFBCJCGJD__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB1B50)

inline static constexpr unsigned int KKNFBCJCGJD_TypeDefinitionIndex = 53449;

class KKNFBCJCGJD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNFBCJCGJD__CTOR_OFFSET))(this);
	}
};
