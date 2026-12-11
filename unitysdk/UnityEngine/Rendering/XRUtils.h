#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_XRUTILS_DRAWOCCLUSIONMESH_OFFSET UNITYSDK_OFFSET(0x14CF58E0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int XRUtils_TypeDefinitionIndex = 54468;

	class XRUtils : public ::System::Object
	{
	public:
		static ::System::Void DrawOcclusionMesh(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Camera* F5E5245F24835D14, ::System::Boolean F4B7F5747F350B87)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_XRUTILS_DRAWOCCLUSIONMESH_OFFSET))(BA7C6ED53DB25D8F, F5E5245F24835D14, F4B7F5747F350B87);
		}
	};
}
