#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass_CameraParamsCache.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_GetPlayerPositionDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PassData; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_CACHECAMERAPARAMS_OFFSET UNITYSDK_OFFSET(0x14DC41B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_CALCULATECANVASMATRIX_OFFSET UNITYSDK_OFFSET(0x14DCF4C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_CALCULATESNAPPEDCAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x14DC1F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DCF7D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DCF7B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_RESTORECAMERAPARAMS_OFFSET UNITYSDK_OFFSET(0x14DC46F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_SETUPCAMERA_OFFSET UNITYSDK_OFFSET(0x14DC4300)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DCF7C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC0BC0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CanvasPass_TypeDefinitionIndex = 47734;

	class CanvasPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::Universal::Internal::CanvasPass_GetPlayerPositionDelegate** StaticGet_GetPlayerPosition()
		{
			return (::UnityEngine::Rendering::Universal::Internal::CanvasPass_GetPlayerPositionDelegate**)Il2CppClass::FromTypeDefinitionIndex(CanvasPass_TypeDefinitionIndex)->GetStaticField(0x9AF8, 2);
		}
		::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* _brushShaderTagIds; // 0xE0
		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* _settings; // 0xE8
		::UnityEngine::Material* _brushMaterial; // 0xF0
		::UnityEngine::Material* _canvasMaterial; // 0xF8

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E69733F733EB6B08, A2EE92131F221271);
		}

		static ::System::Void SetupCamera(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassData* AB86B43DFE29D347, ::UnityEngine::Matrix4x4& AB75A1ECF0D28F42, ::UnityEngine::Matrix4x4& B795BD9220199532)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassData*, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_SETUPCAMERA_OFFSET))(AB86B43DFE29D347, AB75A1ECF0D28F42, B795BD9220199532);
		}

		static ::System::Void CacheCameraParams(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Matrix4x4 EF65F30F35CCB82C, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_CameraParamsCache& F76C17D96E6E77BC)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Matrix4x4, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_CameraParamsCache&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_CACHECAMERAPARAMS_OFFSET))(F5E5245F24835D14, EF65F30F35CCB82C, F76C17D96E6E77BC);
		}

		static ::System::Void RestoreCameraParams(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_CameraParamsCache& F76C17D96E6E77BC)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_CameraParamsCache&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_RESTORECAMERAPARAMS_OFFSET))(F5E5245F24835D14, BA7C6ED53DB25D8F, F76C17D96E6E77BC);
		}

		static ::UnityEngine::Matrix4x4 CalculateCanvasMatrix(::UnityEngine::Vector3 AAF94CF122B16C27, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* A2EE92131F221271)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Vector3, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_CALCULATECANVASMATRIX_OFFSET))(AAF94CF122B16C27, A2EE92131F221271);
		}

		static ::UnityEngine::Vector3 CalculateSnappedCameraPosition(::UnityEngine::Vector3 A7E0CE30C91C5835, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* A2EE92131F221271, ::System::Boolean E6C5F46A3ABED65E, ::System::Boolean E8755C23933A46EB)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_CALCULATESNAPPEDCAMERAPOSITION_OFFSET))(A7E0CE30C91C5835, A2EE92131F221271, E6C5F46A3ABED65E, E8755C23933A46EB);
		}

		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void set_settings(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_SET_SETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
