#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define HKFOCMMGBHM__CTOR_OFFSET UNITYSDK_OFFSET(0x42C020)

inline static constexpr unsigned int HKFOCMMGBHM_TypeDefinitionIndex = 93695;

struct alignas(4) HKFOCMMGBHM
{
	::System::Single BCMEHODPCKN; // 0x10
	::System::Single ENHAGBINNFN; // 0x14

	::System::Void _ctor(::System::Single NBEGCDAHBFN, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HKFOCMMGBHM__CTOR_OFFSET))(this, NBEGCDAHBFN, HNKPIJBBEMN);
	}
};
