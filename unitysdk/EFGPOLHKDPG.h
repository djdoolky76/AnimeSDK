#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define EFGPOLHKDPG_CEDCEMKMDGH_OFFSET UNITYSDK_OFFSET(0x7F7BE0)
#define EFGPOLHKDPG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F7BA0)

inline static constexpr unsigned int EFGPOLHKDPG_TypeDefinitionIndex = 92527;

struct alignas(4) EFGPOLHKDPG
{
	::System::Single KPHGLGBJAPJ; // 0x10
	::System::Single GDONJBCOONF; // 0x14
	::UnityEngine::Vector2 DEILOJGJBKM; // 0x18
	::UnityEngine::Vector2 NNBECDCECLL; // 0x20
	::UnityEngine::Bounds EGNGKLCFCCN; // 0x28
	::System::Single KJCACKGPKJB; // 0x40
	::System::Single FGDJKAMJKAA; // 0x44

	/*
	::System::Boolean Equals(::EFGPOLHKDPG AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFGPOLHKDPG))((::PBYTE)hIl2Cpp + EFGPOLHKDPG_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::UnityEngine::Vector2 CEDCEMKMDGH(::UnityEngine::Vector3 FAMGHBDOHFM)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EFGPOLHKDPG_CEDCEMKMDGH_OFFSET))(this, FAMGHBDOHFM);
	}
};
