#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GBAHPOGHAOK__CTOR_OFFSET UNITYSDK_OFFSET(0x74A7F0)

inline static constexpr unsigned int GBAHPOGHAOK_TypeDefinitionIndex = 85483;

struct alignas(4) GBAHPOGHAOK
{
	::UnityEngine::Vector3 PJJJDOJLKFO; // 0x10
	::UnityEngine::Vector3 FHJJKNIEAJD; // 0x1C
	::UnityEngine::Vector3 ADEADJEOOLH; // 0x28
	::UnityEngine::Vector3 EFDEIOGIBEG; // 0x34

	::System::Void _ctor(::UnityEngine::Vector3 KDAMIAGGMCL, ::UnityEngine::Vector3 HGPMHHLBDIO, ::UnityEngine::Vector3 NBNOCIIBNCA, ::UnityEngine::Vector3 FMAFPJEAIHC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GBAHPOGHAOK__CTOR_OFFSET))(this, KDAMIAGGMCL, HGPMHHLBDIO, NBNOCIIBNCA, FMAFPJEAIHC);
	}
};
