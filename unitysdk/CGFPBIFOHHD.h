#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/LHNPLGGLIJC.h"

#define CGFPBIFOHHD_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1F8C0A40)
#define CGFPBIFOHHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C0A30)

inline static constexpr unsigned int CGFPBIFOHHD_TypeDefinitionIndex = 97915;

class CGFPBIFOHHD
{
public:
	::System::Single COHNCEDBGMN; // 0x10
	::System::Boolean KDILCLEPMME; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFPBIFOHHD__CTOR_OFFSET))(this);
	}

	::LHNPLGGLIJC ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::LHNPLGGLIJC(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + CGFPBIFOHHD_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
