#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define AKLLCKCBKGO_EKACBJPCOKE__CTOR_OFFSET UNITYSDK_OFFSET(0x7C2D70)

inline static constexpr unsigned int AKLLCKCBKGO_EKACBJPCOKE_TypeDefinitionIndex = 67565;

struct alignas(4) AKLLCKCBKGO_EKACBJPCOKE
{
	::System::Single LJPEEOLFBDJ; // 0x10
	::UnityEngine::Vector2 ENHAGBINNFN; // 0x14

	::System::Void _ctor(::System::Single LHPBAGCFALE, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_EKACBJPCOKE__CTOR_OFFSET))(this, LHPBAGCFALE, HNKPIJBBEMN);
	}
};
