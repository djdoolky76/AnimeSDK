#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/HYGAvatarPartVisualConfig__lodMeshInstanceIDs_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/HYGAvatarPartVisualConfig__materialInstanceIDs_e__FixedBuffer.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define UNITYENGINE_HYGAVATARPARTVISUALCONFIG_TRYCREATE_OFFSET UNITYSDK_OFFSET(0x150C8250)

namespace UnityEngine
{
	inline static constexpr unsigned int HYGAvatarPartVisualConfig_TypeDefinitionIndex = 60992;

	struct alignas(4) HYGAvatarPartVisualConfig
	{
		::System::Int32 slotId; // 0x10
		::System::Int32 rootBoneInstanceID; // 0x14
		::UnityEngine::HYGAvatarPartVisualConfig__lodMeshInstanceIDs_e__FixedBuffer lodMeshInstanceIDs; // 0x18
		::System::Int32 lodCount; // 0x28
		::UnityEngine::HYGAvatarPartVisualConfig__materialInstanceIDs_e__FixedBuffer materialInstanceIDs; // 0x2C
		::System::Int32 materialCount; // 0x38

		/*
		static ::System::Boolean TryCreate(::System::Int32 F9DDC8252BE69B4E, ::UnityEngine::Transform* F4646B3A6AC9D670, ::Il2CppArray<::System::Int32>* FCC53524F6DE4EBD, ::Il2CppArray<::UnityEngine::Material*>* A908C40D70F0539A, ::UnityEngine::HYGAvatarPartVisualConfig& F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::Transform*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Material*>*, ::UnityEngine::HYGAvatarPartVisualConfig&))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGAVATARPARTVISUALCONFIG_TRYCREATE_OFFSET))(F9DDC8252BE69B4E, F4646B3A6AC9D670, FCC53524F6DE4EBD, A908C40D70F0539A, F060E33C3417F783);
		}
		*/
	};
}
