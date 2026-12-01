#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

#define KLHPILJJFAH__CTOR_OFFSET UNITYSDK_OFFSET(0x804130)

inline static constexpr unsigned int KLHPILJJFAH_TypeDefinitionIndex = 76650;

struct alignas(8) KLHPILJJFAH
{
	::UnityEngine::Material* EGFCOHNOFNP; // 0x10
	::System::Int32 LBDPCBPHJPL; // 0x18
	::System::Single ENHAGBINNFN; // 0x1C

	::System::Void _ctor(::UnityEngine::Material* KDGLIEKCDJB, ::System::Int32 DGAMMLIOJAD, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + KLHPILJJFAH__CTOR_OFFSET))(this, KDGLIEKCDJB, DGAMMLIOJAD, HNKPIJBBEMN);
	}
};
