#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_AABB_GET_MAX_OFFSET UNITYSDK_OFFSET(0x8E6D560)
#define UNITYENGINE_RENDERING_AABB_GET_MIN_OFFSET UNITYSDK_OFFSET(0x8E6D590)
#define UNITYENGINE_RENDERING_AABB_ROTATEEXTENTS_OFFSET UNITYSDK_OFFSET(0x8E6D4A0)
#define UNITYENGINE_RENDERING_AABB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8E6D5C0)
#define UNITYENGINE_RENDERING_AABB_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x8E6D2A0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int AABB_TypeDefinitionIndex = 21571;

	struct alignas(4) AABB
	{
		::Unity::Mathematics::float3 center; // 0x10
		::Unity::Mathematics::float3 extents; // 0x1C

		/*
		static ::UnityEngine::Rendering::AABB Transform(::Unity::Mathematics::float4x4 FC109E6EB61D841E, ::UnityEngine::Rendering::AABB F6A8CD1A6E414E3C)
		{
			return ((::UnityEngine::Rendering::AABB(*)(::Unity::Mathematics::float4x4, ::UnityEngine::Rendering::AABB))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_AABB_TRANSFORM_OFFSET))(FC109E6EB61D841E, F6A8CD1A6E414E3C);
		}
		*/

		::Unity::Mathematics::float3 get_max()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_AABB_GET_MAX_OFFSET))(this);
		}

		static ::Unity::Mathematics::float3 RotateExtents(::Unity::Mathematics::float3 F84850169F2E4D0B, ::Unity::Mathematics::float3 E81C8E04F1A5B192, ::Unity::Mathematics::float3 E7C7C4CD45C4F534, ::Unity::Mathematics::float3 AA29CB01363F38AD)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_AABB_ROTATEEXTENTS_OFFSET))(F84850169F2E4D0B, E81C8E04F1A5B192, E7C7C4CD45C4F534, AA29CB01363F38AD);
		}

		::Unity::Mathematics::float3 get_min()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_AABB_GET_MIN_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_AABB_TOSTRING_OFFSET))(this);
		}
	};
}
