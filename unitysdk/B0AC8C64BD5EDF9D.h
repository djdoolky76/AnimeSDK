#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E951750798A7C6C7.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define B0AC8C64BD5EDF9D__CTOR_OFFSET UNITYSDK_OFFSET(0xAD3D6C0)

inline static constexpr unsigned int B0AC8C64BD5EDF9D_TypeDefinitionIndex = 5010;

struct alignas(4) B0AC8C64BD5EDF9D
{
	::E951750798A7C6C7 A3FA25231758CBCB; // 0x10
	::E951750798A7C6C7 A6E797524C36D3A4; // 0x40

	::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B0AC8C64BD5EDF9D__CTOR_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
	}
};
