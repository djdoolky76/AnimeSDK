#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine::UI { class Text; }

#define JINEFJPELGN__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int JINEFJPELGN_TypeDefinitionIndex = 44226;

struct alignas(8) JINEFJPELGN
{
	::UnityEngine::UI::Text* EGFCOHNOFNP; // 0x10
	::System::String* BDMMLPBOEJD; // 0x18

	::System::Void _ctor(::UnityEngine::UI::Text* KDGLIEKCDJB, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Text*, ::System::String*))((::PBYTE)hIl2Cpp + JINEFJPELGN__CTOR_OFFSET))(this, KDGLIEKCDJB, GJAIDBBKNBF);
	}
};
