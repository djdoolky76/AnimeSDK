#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class MotionVectorFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal { class MotionVectorRenderPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E61AA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14E61B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E61B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E61A40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MotionVectorFeature_TypeDefinitionIndex = 48040;

	class MotionVectorFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::MotionVectorFeature_PassSettings* passSettings; // 0x28
		::UnityEngine::Rendering::Universal::MotionVectorRenderPass* m_Pass; // 0x30
		::UnityEngine::Material* m_CameraMotionVectorMaterial; // 0x38
		::UnityEngine::Material* m_ObjectMotionVectorMaterial; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORFEATURE_CREATE_OFFSET))(this);
		}
	};
}
