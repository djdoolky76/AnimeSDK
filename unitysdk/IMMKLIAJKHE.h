#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }

#define IMMKLIAJKHE__CTOR_OFFSET UNITYSDK_OFFSET(0x88E7C0)

inline static constexpr unsigned int IMMKLIAJKHE_TypeDefinitionIndex = 44059;

struct alignas(8) IMMKLIAJKHE
{
	::UnityEngine::GameObject* EGFCOHNOFNP; // 0x10
	::System::Boolean NJLPFAHAFDJ; // 0x18

	::System::Void _ctor(::UnityEngine::GameObject* KDGLIEKCDJB, ::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + IMMKLIAJKHE__CTOR_OFFSET))(this, KDGLIEKCDJB, HFNJIODCBFM);
	}
};
