#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/HYGAvatarLodPolicy__distances_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/HYGAvatarLodPolicy__skinQualities_e__FixedBuffer.h"

#define UNITYENGINE_HYGAVATARLODPOLICY_ISFINITE_OFFSET UNITYSDK_OFFSET(0x150C7F40)
#define UNITYENGINE_HYGAVATARLODPOLICY_TRYCREATE_OFFSET UNITYSDK_OFFSET(0x150C7F60)

namespace UnityEngine
{
	inline static constexpr unsigned int HYGAvatarLodPolicy_TypeDefinitionIndex = 60989;

	struct alignas(4) HYGAvatarLodPolicy
	{
		::UnityEngine::HYGAvatarLodPolicy__distances_e__FixedBuffer distances; // 0x10
		::UnityEngine::HYGAvatarLodPolicy__skinQualities_e__FixedBuffer skinQualities; // 0x20
		::System::Int32 lodCount; // 0x30
		::UnityEngine::Bounds localBounds; // 0x34

		static ::System::Boolean IsFinite(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGAVATARLODPOLICY_ISFINITE_OFFSET))(E195662459BB85EA);
		}

		/*
		static ::System::Boolean TryCreate(::Il2CppArray<::System::Single>* E084F190DF21C77E, ::Il2CppArray<::System::Int32>* AE0B095BA3DEA5FD, ::UnityEngine::Bounds F6A8CD1A6E414E3C, ::UnityEngine::HYGAvatarLodPolicy& AF21B4C17C0F354B)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::Bounds, ::UnityEngine::HYGAvatarLodPolicy&))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGAVATARLODPOLICY_TRYCREATE_OFFSET))(E084F190DF21C77E, AE0B095BA3DEA5FD, F6A8CD1A6E414E3C, AF21B4C17C0F354B);
		}
		*/
	};
}
