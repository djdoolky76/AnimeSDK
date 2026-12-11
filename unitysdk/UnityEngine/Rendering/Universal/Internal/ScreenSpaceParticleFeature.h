#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_DepthHistoryPass; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_DrawParticlePass; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_GetScreenSpaceParticleExistDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_InjectSSPDrawCommandsDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_InjectSSPrepareCommandsDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_PrepareParticlePass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D37DA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_CAMERAISLEGAL_OFFSET UNITYSDK_OFFSET(0x14D37CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14D378E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D37D50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D37F90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D37CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D37880)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ScreenSpaceParticleFeature_TypeDefinitionIndex = 47293;

	class ScreenSpaceParticleFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_InjectSSPrepareCommandsDelegate** StaticGet_InjectSSPPrepareCommands()
		{
			return (::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_InjectSSPrepareCommandsDelegate**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_TypeDefinitionIndex)->GetStaticField(0x9D78, 2);
		}
		static ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_InjectSSPDrawCommandsDelegate** StaticGet_InjectSSPDrawCommands()
		{
			return (::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_InjectSSPDrawCommandsDelegate**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_TypeDefinitionIndex)->GetStaticField(0x9D80, 2);
		}
		static ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_GetScreenSpaceParticleExistDelegate** StaticGet_GetScreenSpaceParticleExist()
		{
			return (::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_GetScreenSpaceParticleExistDelegate**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_TypeDefinitionIndex)->GetStaticField(0x9D88, 2);
		}
		static ::System::Int32* StaticGet__CameraDepthHistory_x16()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_TypeDefinitionIndex)->GetStaticField(0x7240, 1);
		}
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PassSettings* passSettings; // 0x28
		::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PrepareParticlePass* _prepareParticlePass; // 0x30
		::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_DrawParticlePass* _drawParticlePass; // 0x38
		::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_DepthHistoryPass* _depthHistoryPass; // 0x40
		::UnityEngine::Material* _copyDepthMaterial; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE__CCTOR_OFFSET))();
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_CREATE_OFFSET))(this);
		}

		static ::System::Boolean CameraIsLegal(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_CAMERAISLEGAL_OFFSET))(A28C0032EBE9726B);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_ISACTIVE_OFFSET))(this);
		}
	};
}
