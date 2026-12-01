#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class FBHGBBPGIDE;
namespace UnityEngine { class Material; }

#define KPOJFAPKGJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E4CC0)

inline static constexpr unsigned int KPOJFAPKGJJ_TypeDefinitionIndex = 65201;

struct alignas(8) KPOJFAPKGJJ
{
	::FBHGBBPGIDE* EGFCOHNOFNP; // 0x10
	::UnityEngine::Material* MENLLFAOPGM; // 0x18

	::System::Void _ctor(::FBHGBBPGIDE* KDGLIEKCDJB, ::UnityEngine::Material* DIBNAONEAPG)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + KPOJFAPKGJJ__CTOR_OFFSET))(this, KDGLIEKCDJB, DIBNAONEAPG);
	}
};
