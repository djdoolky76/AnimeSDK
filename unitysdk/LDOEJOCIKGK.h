#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEOOKMCOKPG.h"
#include "unitysdk/System/ValueType.h"

#define LDOEJOCIKGK_IOHAPFFDIMO_OFFSET UNITYSDK_OFFSET(0x845630)
#define LDOEJOCIKGK_JAMCMGINNLA_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define LDOEJOCIKGK_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x845650)
#define LDOEJOCIKGK__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int LDOEJOCIKGK_TypeDefinitionIndex = 45036;

struct alignas(8) LDOEJOCIKGK
{
	::Il2CppArray<::IEOOKMCOKPG>* _OBPKPEGAMHN_k__BackingField; // 0x10

	::System::Void _ctor(::Il2CppArray<::IEOOKMCOKPG>* NCGLFJEHPCG)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::IEOOKMCOKPG>*))((::PBYTE)hIl2Cpp + LDOEJOCIKGK__CTOR_OFFSET))(this, NCGLFJEHPCG);
	}

	::IEOOKMCOKPG IOHAPFFDIMO()
	{
		return ((::IEOOKMCOKPG(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOEJOCIKGK_IOHAPFFDIMO_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOEJOCIKGK_JGJAKAFHLCD_OFFSET))(this);
	}

	::Il2CppArray<::IEOOKMCOKPG>* JAMCMGINNLA()
	{
		return ((::Il2CppArray<::IEOOKMCOKPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOEJOCIKGK_JAMCMGINNLA_OFFSET))(this);
	}
};
