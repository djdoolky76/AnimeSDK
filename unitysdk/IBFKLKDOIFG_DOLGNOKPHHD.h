#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define IBFKLKDOIFG_DOLGNOKPHHD_COMPARE_OFFSET UNITYSDK_OFFSET(0x7DE380)
#define IBFKLKDOIFG_DOLGNOKPHHD__CTOR_OFFSET UNITYSDK_OFFSET(0x399110)

inline static constexpr unsigned int IBFKLKDOIFG_DOLGNOKPHHD_TypeDefinitionIndex = 46099;

struct alignas(4) IBFKLKDOIFG_DOLGNOKPHHD
{
	::System::Single LIPOGFLBLMH; // 0x10

	::System::Void _ctor(::System::Single KHJHFHCGNEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_DOLGNOKPHHD__CTOR_OFFSET))(this, KHJHFHCGNEB);
	}

	::System::Int32 Compare(::UnityEngine::Vector2 GOGJODBCPHH, ::UnityEngine::Vector2 LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_DOLGNOKPHHD_COMPARE_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
