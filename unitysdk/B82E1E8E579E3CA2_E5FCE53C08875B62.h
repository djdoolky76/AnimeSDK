#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define B82E1E8E579E3CA2_E5FCE53C08875B62__CTOR_OFFSET UNITYSDK_OFFSET(0xD1A0EC0)

inline static constexpr unsigned int B82E1E8E579E3CA2_E5FCE53C08875B62_TypeDefinitionIndex = 17520;

struct alignas(4) B82E1E8E579E3CA2_E5FCE53C08875B62
{
	::UnityEngine::Vector3 A1E9FC52BB90CAF8; // 0x10
	::UnityEngine::Vector3 EB43923D60F530A4; // 0x1C
	::System::Single A304563C19C0F5A9; // 0x28

	::System::Void _ctor(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A304563C19C0F5A9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + B82E1E8E579E3CA2_E5FCE53C08875B62__CTOR_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9);
	}
};
