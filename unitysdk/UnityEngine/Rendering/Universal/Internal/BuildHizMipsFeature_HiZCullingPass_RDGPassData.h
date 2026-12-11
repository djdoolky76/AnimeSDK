#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/int2.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal::Internal { class BuildHizMipsFeature_BuildHiZPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZCULLINGPASS_RDGPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAA8B6B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_HiZCullingPass_RDGPassData_TypeDefinitionIndex = 3959;

	class BuildHizMipsFeature_HiZCullingPass_RDGPassData : public ::System::Object
	{
	public:
		::UnityEngine::Camera* m_Camera; // 0x10
		::UnityEngine::Material* material; // 0x18
		::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass* buildHizPass; // 0x20
		::UnityEngine::Rendering::CommandBuffer* m_Cmd; // 0x28
		::System::Single hiZDepthBiasScale; // 0x30
		::Unity::Mathematics::int2 m_renderResolution; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZCULLINGPASS_RDGPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
