#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGPEIMIOCEO.h"
#include "unitysdk/System/ValueType.h"

#define EIENNLKFFIK_FFIBLCOOEHE__CTOR_OFFSET UNITYSDK_OFFSET(0x405360)

inline static constexpr unsigned int EIENNLKFFIK_FFIBLCOOEHE_TypeDefinitionIndex = 78682;

struct alignas(4) EIENNLKFFIK_FFIBLCOOEHE
{
	::BGPEIMIOCEO BAOFJNDGGCL; // 0x10
	::System::Single HNADDAHLIFJ; // 0x14

	::System::Void _ctor(::BGPEIMIOCEO BAOFJNDGGCL, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::BGPEIMIOCEO, ::System::Single))((::PBYTE)hIl2Cpp + EIENNLKFFIK_FFIBLCOOEHE__CTOR_OFFSET))(this, BAOFJNDGGCL, HNADDAHLIFJ);
	}
};
