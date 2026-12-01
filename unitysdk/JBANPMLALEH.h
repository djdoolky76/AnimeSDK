#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define JBANPMLALEH__CTOR_OFFSET UNITYSDK_OFFSET(0x7C4F20)

inline static constexpr unsigned int JBANPMLALEH_TypeDefinitionIndex = 94752;

struct alignas(8) JBANPMLALEH
{
	::UnityEngine::Material* EGFCOHNOFNP; // 0x10
	::System::String* HHCGKKCHBIJ; // 0x18
	::System::Boolean ONNPPCAJOAM; // 0x20

	::System::Void _ctor(::UnityEngine::Material* KDGLIEKCDJB, ::System::String* KNILLIAAPII, ::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JBANPMLALEH__CTOR_OFFSET))(this, KDGLIEKCDJB, KNILLIAAPII, AJFEGCIIIFK);
	}
};
