#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GROUNDSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA73C030)
#define GROUNDSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xA73BFA0)

inline static constexpr unsigned int GroundState_TypeDefinitionIndex = 2818;

struct alignas(4) GroundState
{
	::System::Boolean IsGrounded; // 0x10
	::System::Boolean HasLanded; // 0x11
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 Normal; // 0x14
	::UnityEngine::Vector3 LandedNormal; // 0x20
	::System::Boolean ConstrainedToGroundRaw; // 0x2C
	::System::Byte _padding1[0x3];
	::UnityEngine::Vector3 CharacterUp; // 0x30
	::System::Single DeltaTime; // 0x3C
	::UnityEngine::Vector3 CapsuleTopWorld; // 0x40
	::UnityEngine::Vector3 CapsuleBottomWorld; // 0x4C
	::System::Int32 QueryBudgetLeft; // 0x58

	::System::Void _ctor(::System::Boolean E70DABABAEE60906, ::System::Boolean E08125FD71EF45B1, ::UnityEngine::Vector3 F759DBE7323C3CDF, ::UnityEngine::Vector3 AE2DCE92BBE967EF, ::System::Boolean B8E52365B906F237, ::UnityEngine::Vector3 E02290666227F32F, ::System::Single E137857F053F828C, ::UnityEngine::Vector3 E1B5E18320D42E2D, ::UnityEngine::Vector3 B54662EF5D221E30, ::System::Int32 B7FED77DF315ECB4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + GROUNDSTATE__CTOR_OFFSET))(this, E70DABABAEE60906, E08125FD71EF45B1, F759DBE7323C3CDF, AE2DCE92BBE967EF, B8E52365B906F237, E02290666227F32F, E137857F053F828C, E1B5E18320D42E2D, B54662EF5D221E30, B7FED77DF315ECB4);
	}

	::System::Void _ctor_1(::System::Boolean E70DABABAEE60906, ::System::Boolean E08125FD71EF45B1, ::UnityEngine::Vector3 F759DBE7323C3CDF, ::UnityEngine::Vector3 AE2DCE92BBE967EF, ::System::Boolean B8E52365B906F237, ::UnityEngine::Vector3 E02290666227F32F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GROUNDSTATE__CTOR_1_OFFSET))(this, E70DABABAEE60906, E08125FD71EF45B1, F759DBE7323C3CDF, AE2DCE92BBE967EF, B8E52365B906F237, E02290666227F32F);
	}
};
