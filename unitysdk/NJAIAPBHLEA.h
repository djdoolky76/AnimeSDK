#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEILKHONOJB.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NJAIAPBHLEA__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE900)

inline static constexpr unsigned int NJAIAPBHLEA_TypeDefinitionIndex = 73592;

struct alignas(4) NJAIAPBHLEA
{
	::System::Int32 EIJLFALHGBG; // 0x10
	::HEILKHONOJB PHCLOOOJBPG; // 0x14
	::System::Boolean PFNHGPFCJCD; // 0x18
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x1C

	::System::Void _ctor(::System::Int32 JAOJEDCCMND, ::HEILKHONOJB HGOGEJEAELE, ::System::Boolean GJAJLMAANBG, ::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::HEILKHONOJB, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NJAIAPBHLEA__CTOR_OFFSET))(this, JAOJEDCCMND, HGOGEJEAELE, GJAJLMAANBG, FAMHCMKDHNF);
	}
};
