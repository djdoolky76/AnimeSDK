#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/int2.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal::Internal { class BuildHizMipsFeature_HiZCullingPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_RDGPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAA8CB60)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_HiZDebugViewPass_RDGPassData_TypeDefinitionIndex = 3963;

	class BuildHizMipsFeature_HiZDebugViewPass_RDGPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZCullingPass* hizCullingPass; // 0x10
		::UnityEngine::Material* material; // 0x18
		::UnityEngine::Camera* m_Camera; // 0x20
		::UnityEngine::Rendering::CommandBuffer* m_Cmd; // 0x28
		::Unity::Mathematics::int2 m_renderResolution; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_RDGPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
