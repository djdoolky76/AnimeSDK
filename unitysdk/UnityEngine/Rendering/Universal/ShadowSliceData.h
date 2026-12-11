#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ShadowSplitData.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWSLICEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x14E29750)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowSliceData_TypeDefinitionIndex = 47914;

	struct alignas(4) ShadowSliceData
	{
		::UnityEngine::Matrix4x4 viewMatrix; // 0x10
		::UnityEngine::Matrix4x4 projectionMatrix; // 0x50
		::UnityEngine::Matrix4x4 shadowTransform; // 0x90
		::System::Int32 offsetX; // 0xD0
		::System::Int32 offsetY; // 0xD4
		::System::Int32 resolution; // 0xD8
		::UnityEngine::Rendering::ShadowSplitData splitData; // 0xDC

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWSLICEDATA_CLEAR_OFFSET))(this);
		}
	};
}
