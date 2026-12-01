#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }

#define HJBNIBODFLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F4F40)

inline static constexpr unsigned int HJBNIBODFLJ_TypeDefinitionIndex = 86474;

struct alignas(8) HJBNIBODFLJ
{
	::UnityEngine::GameObject* EGFCOHNOFNP; // 0x10
	::System::Boolean NJLPFAHAFDJ; // 0x18

	::System::Void _ctor(::UnityEngine::GameObject* KDGLIEKCDJB, ::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + HJBNIBODFLJ__CTOR_OFFSET))(this, KDGLIEKCDJB, HFNJIODCBFM);
	}
};
