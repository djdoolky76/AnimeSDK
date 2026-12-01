#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define PPDBHKBLOHF_KAGKIIOJCJA__CTOR_OFFSET UNITYSDK_OFFSET(0x88E070)

inline static constexpr unsigned int PPDBHKBLOHF_KAGKIIOJCJA_TypeDefinitionIndex = 63990;

struct alignas(4) PPDBHKBLOHF_KAGKIIOJCJA
{
	::System::Single LJPEEOLFBDJ; // 0x10
	::UnityEngine::Vector3 ENHAGBINNFN; // 0x14

	::System::Void _ctor(::System::Single LHPBAGCFALE, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_KAGKIIOJCJA__CTOR_OFFSET))(this, LHPBAGCFALE, HNKPIJBBEMN);
	}
};
