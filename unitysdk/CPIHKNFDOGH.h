#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define CPIHKNFDOGH__CTOR_OFFSET UNITYSDK_OFFSET(0x81A370)

inline static constexpr unsigned int CPIHKNFDOGH_TypeDefinitionIndex = 48624;

struct alignas(8) CPIHKNFDOGH
{
	::UnityEngine::RectTransform* EGFCOHNOFNP; // 0x10
	::UnityEngine::Vector2 HOMDODNJIPH; // 0x18

	::System::Void _ctor(::UnityEngine::RectTransform* KDGLIEKCDJB, ::UnityEngine::Vector2 CFFLNEPIGOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CPIHKNFDOGH__CTOR_OFFSET))(this, KDGLIEKCDJB, CFFLNEPIGOE);
	}
};
