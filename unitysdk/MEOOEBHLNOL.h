#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHFAIFKOCPK.h"
#include "unitysdk/System/ValueType.h"

class LJJOGGAINIE;

#define MEOOEBHLNOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x926DE0)
#define MEOOEBHLNOL_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x926DF0)
#define MEOOEBHLNOL__CTOR_OFFSET UNITYSDK_OFFSET(0x926DD0)

inline static constexpr unsigned int MEOOEBHLNOL_TypeDefinitionIndex = 35680;

struct alignas(8) MEOOEBHLNOL
{
	::PHFAIFKOCPK AHMKCHEHNAF; // 0x10
	::LJJOGGAINIE* DOKNJJMNEEF; // 0x18

	::System::Void _ctor(::PHFAIFKOCPK HGFFNMFAPJI, ::LJJOGGAINIE* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::PHFAIFKOCPK, ::LJJOGGAINIE*))((::PBYTE)hIl2Cpp + MEOOEBHLNOL__CTOR_OFFSET))(this, HGFFNMFAPJI, AHNPJOCMLEI);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEOOEBHLNOL_DISPOSE_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEOOEBHLNOL_JGJAKAFHLCD_OFFSET))(this);
	}
};
