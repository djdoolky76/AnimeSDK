#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define IBFKLKDOIFG_DHHCLICPNGN_COMPARE_OFFSET UNITYSDK_OFFSET(0x4F8A20)
#define IBFKLKDOIFG_DHHCLICPNGN__CTOR_OFFSET UNITYSDK_OFFSET(0x399110)

inline static constexpr unsigned int IBFKLKDOIFG_DHHCLICPNGN_TypeDefinitionIndex = 46103;

struct alignas(4) IBFKLKDOIFG_DHHCLICPNGN
{
	::System::Single LIPOGFLBLMH; // 0x10

	::System::Void _ctor(::System::Single KHJHFHCGNEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_DHHCLICPNGN__CTOR_OFFSET))(this, KHJHFHCGNEB);
	}

	::System::Int32 Compare(::UnityEngine::Vector2 GOGJODBCPHH, ::UnityEngine::Vector2 LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_DHHCLICPNGN_COMPARE_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
