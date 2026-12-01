#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define HONEKIOHEBJ_EKNHHHIOPCC__CTOR_OFFSET UNITYSDK_OFFSET(0x88E070)

inline static constexpr unsigned int HONEKIOHEBJ_EKNHHHIOPCC_TypeDefinitionIndex = 50444;

struct alignas(4) HONEKIOHEBJ_EKNHHHIOPCC
{
	::System::Single LJPEEOLFBDJ; // 0x10
	::UnityEngine::Vector3 ENHAGBINNFN; // 0x14

	::System::Void _ctor(::System::Single LHPBAGCFALE, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_EKNHHHIOPCC__CTOR_OFFSET))(this, LHPBAGCFALE, HNKPIJBBEMN);
	}
};
