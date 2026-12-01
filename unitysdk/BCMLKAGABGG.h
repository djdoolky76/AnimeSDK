#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define BCMLKAGABGG__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD2D0)

inline static constexpr unsigned int BCMLKAGABGG_TypeDefinitionIndex = 74677;

struct alignas(4) BCMLKAGABGG
{
	::System::Boolean PFNHGPFCJCD; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x14
	::UnityEngine::Vector3 ELGFCOCDGGE; // 0x20
	::UnityEngine::Vector3 CMHOMODGMEJ; // 0x2C

	::System::Void _ctor(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 PBPFMBIEPID, ::UnityEngine::Vector3 PMJMAEDBAOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BCMLKAGABGG__CTOR_OFFSET))(this, FAMHCMKDHNF, PBPFMBIEPID, PMJMAEDBAOE);
	}
};
