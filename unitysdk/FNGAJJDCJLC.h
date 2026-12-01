#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class Material; }

#define FNGAJJDCJLC__CTOR_OFFSET UNITYSDK_OFFSET(0x83CB00)

inline static constexpr unsigned int FNGAJJDCJLC_TypeDefinitionIndex = 74024;

struct alignas(8) FNGAJJDCJLC
{
	::UnityEngine::Material* EGFCOHNOFNP; // 0x10
	::System::Int32 LBDPCBPHJPL; // 0x18
	::UnityEngine::Color ENHAGBINNFN; // 0x1C

	::System::Void _ctor(::UnityEngine::Material* KDGLIEKCDJB, ::System::Int32 DGAMMLIOJAD, ::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + FNGAJJDCJLC__CTOR_OFFSET))(this, KDGLIEKCDJB, DGAMMLIOJAD, HNKPIJBBEMN);
	}
};
