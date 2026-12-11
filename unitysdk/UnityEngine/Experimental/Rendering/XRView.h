#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Mesh; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRVIEW_COMPUTEEYECENTERUV_OFFSET UNITYSDK_OFFSET(0x14CFD670)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x14CFD560)

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int XRView_TypeDefinitionIndex = 54506;

	struct alignas(8) XRView
	{
		::UnityEngine::Matrix4x4 projMatrix; // 0x10
		::UnityEngine::Matrix4x4 viewMatrix; // 0x50
		::UnityEngine::Rect viewport; // 0x90
		::UnityEngine::Mesh* occlusionMesh; // 0xA0
		::System::Int32 textureArraySlice; // 0xA8
		::UnityEngine::Vector2 eyeCenterUV; // 0xAC

		::System::Void _ctor(::UnityEngine::Matrix4x4 AB75A1ECF0D28F42, ::UnityEngine::Matrix4x4 F780829687CD2246, ::UnityEngine::Rect AB1E658AC250A521, ::UnityEngine::Mesh* AED5C19278CB648A, ::System::Int32 BE32830591BFD1DE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::UnityEngine::Rect, ::UnityEngine::Mesh*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRVIEW__CTOR_OFFSET))(this, AB75A1ECF0D28F42, F780829687CD2246, AB1E658AC250A521, AED5C19278CB648A, BE32830591BFD1DE);
		}

		static ::UnityEngine::Vector2 ComputeEyeCenterUV(::UnityEngine::Matrix4x4 F8B91C8A83715F2D)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRVIEW_COMPUTEEYECENTERUV_OFFSET))(F8B91C8A83715F2D);
		}
	};
}
