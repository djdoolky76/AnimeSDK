#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Animations/PropertyStreamHandle.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"

#define A7821EDD8A7F6DF0_BC26C2B879B7C602_OFFSET UNITYSDK_OFFSET(0xA029370)
#define A7821EDD8A7F6DF0_EC651DD2E7B86D07_OFFSET UNITYSDK_OFFSET(0xA029440)
#define A7821EDD8A7F6DF0_F4151546E71CE08E_OFFSET UNITYSDK_OFFSET(0xA029650)

inline static constexpr unsigned int A7821EDD8A7F6DF0_TypeDefinitionIndex = 23725;

struct alignas(8) A7821EDD8A7F6DF0
{
	::Unity::Collections::NativeArray_1<::UnityEngine::Animations::PropertyStreamHandle> EB78865B40BE7374; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Vector2Int> EC65114A4D4DE218; // 0x20
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Vector4> B5B009C02E580B9F; // 0x30
	::System::Byte _padding2[0x8];
	::System::Single E593720934ACDA9A; // 0x40

	::System::Void BC26C2B879B7C602(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + A7821EDD8A7F6DF0_BC26C2B879B7C602_OFFSET))(this, EB30153A0677D6FC);
	}

	::System::Void EC651DD2E7B86D07(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + A7821EDD8A7F6DF0_EC651DD2E7B86D07_OFFSET))(this, EB30153A0677D6FC);
	}

	::System::Single F4151546E71CE08E(::UnityEngine::Vector2Int A6192ED9E9F362A3, ::System::Single AE5E823E0D1823E3)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2Int, ::System::Single))((::PBYTE)hIl2Cpp + A7821EDD8A7F6DF0_F4151546E71CE08E_OFFSET))(this, A6192ED9E9F362A3, AE5E823E0D1823E3);
	}
};
