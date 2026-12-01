#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Profiling { class CustomSampler; }
namespace UnityEngine::Rendering::Universal { class ReflectionProbeLodManager; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineAsset; }
namespace UnityEngine::Rendering::Universal::Internal { class NapLodProxy; }
namespace UnityEngine::Rendering::Universal::Internal { class NapMaterialLodSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_ONSCENEEFFECTQUALITYSETTINGCHANGE_OFFSET UNITYSDK_OFFSET(0x1E805D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_REGISTERLODPROXY_1_OFFSET UNITYSDK_OFFSET(0x1E806700)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_REGISTERLODPROXY_OFFSET UNITYSDK_OFFSET(0x1E806190)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_REGISTERREFLECTIONPROBELODMANAGER_OFFSET UNITYSDK_OFFSET(0x1E806960)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UNREGISTERLODPROXY_1_OFFSET UNITYSDK_OFFSET(0x1E806830)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UNREGISTERLODPROXY_OFFSET UNITYSDK_OFFSET(0x1E806440)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UNREGISTERREFLECTIONPROBELODMANAGER_OFFSET UNITYSDK_OFFSET(0x1E806BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UPDATELIGHTLOD_OFFSET UNITYSDK_OFFSET(0x1E807C00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UPDATELOD_1_OFFSET UNITYSDK_OFFSET(0x1E806DC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UPDATELOD_OFFSET UNITYSDK_OFFSET(0x1E806C90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E8080B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8080A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int NapLodSystem_TypeDefinitionIndex = 27020;

	class NapLodSystem : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::NapMaterialLodSettings*>** StaticGet_s_MaterialLodSettingsList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::NapMaterialLodSettings*>**)Il2CppClass::FromTypeDefinitionIndex(NapLodSystem_TypeDefinitionIndex)->GetStaticField(0x25970);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::NapLodProxy*>** StaticGet_s_OnceTimeLodList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::NapLodProxy*>**)Il2CppClass::FromTypeDefinitionIndex(NapLodSystem_TypeDefinitionIndex)->GetStaticField(0x25978);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_s_NapLodSystemUpdateLod()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(NapLodSystem_TypeDefinitionIndex)->GetStaticField(0x25980);
		}
		static ::UnityEngine::Rendering::Universal::ReflectionProbeLodManager** StaticGet_s_ReflectionProbeLodManager()
		{
			return (::UnityEngine::Rendering::Universal::ReflectionProbeLodManager**)Il2CppClass::FromTypeDefinitionIndex(NapLodSystem_TypeDefinitionIndex)->GetStaticField(0x25988);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::NapLodProxy*>** StaticGet_s_UnProcessedOnceTimeLodList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::NapLodProxy*>**)Il2CppClass::FromTypeDefinitionIndex(NapLodSystem_TypeDefinitionIndex)->GetStaticField(0x25990);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::NapLodProxy*>** StaticGet_s_PerFrameLodList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::NapLodProxy*>**)Il2CppClass::FromTypeDefinitionIndex(NapLodSystem_TypeDefinitionIndex)->GetStaticField(0x25998);
		}
		static ::System::Int32* StaticGet_s_UpdateLodIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapLodSystem_TypeDefinitionIndex)->GetStaticField(0x73B0);
		}
		static ::System::Int32* StaticGet_s_UpdateMatLodIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapLodSystem_TypeDefinitionIndex)->GetStaticField(0x73B4);
		}
		static ::System::Int32* StaticGet_UPDATE_COUNT_LIMIT()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapLodSystem_TypeDefinitionIndex)->GetStaticField(0x73B8);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM__CCTOR_OFFSET))();
		}

		static ::System::Void OnSceneEffectQualitySettingChange()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_ONSCENEEFFECTQUALITYSETTINGCHANGE_OFFSET))();
		}

		static ::System::Void RegisterLodProxy(::UnityEngine::Rendering::Universal::Internal::NapLodProxy* napLodProxy)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::NapLodProxy*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_REGISTERLODPROXY_OFFSET))(napLodProxy);
		}

		static ::System::Void UnregisterLodProxy(::UnityEngine::Rendering::Universal::Internal::NapLodProxy* napLodProxy)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::NapLodProxy*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UNREGISTERLODPROXY_OFFSET))(napLodProxy);
		}

		static ::System::Void RegisterLodProxy_1(::UnityEngine::Rendering::Universal::Internal::NapMaterialLodSettings* lodProxy)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::NapMaterialLodSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_REGISTERLODPROXY_1_OFFSET))(lodProxy);
		}

		static ::System::Void UnregisterLodProxy_1(::UnityEngine::Rendering::Universal::Internal::NapMaterialLodSettings* lodProxy)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::NapMaterialLodSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UNREGISTERLODPROXY_1_OFFSET))(lodProxy);
		}

		static ::System::Void RegisterReflectionProbeLodManager(::UnityEngine::Rendering::Universal::ReflectionProbeLodManager* manager)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ReflectionProbeLodManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_REGISTERREFLECTIONPROBELODMANAGER_OFFSET))(manager);
		}

		static ::System::Void UnregisterReflectionProbeLodManager(::UnityEngine::Rendering::Universal::ReflectionProbeLodManager* manager)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ReflectionProbeLodManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UNREGISTERREFLECTIONPROBELODMANAGER_OFFSET))(manager);
		}

		static ::System::Void UpdateLod(::UnityEngine::Transform* trigger, ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* globalSetting, ::System::Single localVolumeLightLodBias, ::System::Boolean useConstLodBiasValue, ::System::Int32 lightLodCameraCullingMask, ::System::Boolean triggerActive, ::System::Boolean groundDiscard, ::System::Single groundDiscardPosition, ::UnityEngine::Camera* triggerCamera)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*, ::System::Single, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UPDATELOD_OFFSET))(trigger, globalSetting, localVolumeLightLodBias, useConstLodBiasValue, lightLodCameraCullingMask, triggerActive, groundDiscard, groundDiscardPosition, triggerCamera);
		}

		static ::System::Void UpdateLod_1(::UnityEngine::Transform* trigger, ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* globalSetting, ::System::Single localVolumeLightLodBias, ::System::Boolean useConstLodBiasValue, ::System::Int32 lightLodCameraCullingMask, ::System::Boolean triggerActive, ::System::Boolean groundDiscard, ::System::Single groundDiscardPosition, ::UnityEngine::Camera* triggerCamera, ::System::Boolean updateLightLod)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*, ::System::Single, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single, ::UnityEngine::Camera*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UPDATELOD_1_OFFSET))(trigger, globalSetting, localVolumeLightLodBias, useConstLodBiasValue, lightLodCameraCullingMask, triggerActive, groundDiscard, groundDiscardPosition, triggerCamera, updateLightLod);
		}

		static ::System::Void UpdateLightLod(::UnityEngine::Transform* trigger, ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* globalSetting, ::System::Single localVolumeLightLodBias, ::System::Boolean useConstLodBiasValue, ::System::Int32 lightLodCameraCullingMask, ::System::Boolean triggerActive, ::System::Boolean groundDiscard, ::System::Single groundDiscardPosition)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*, ::System::Single, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NAPLODSYSTEM_UPDATELIGHTLOD_OFFSET))(trigger, globalSetting, localVolumeLightLodBias, useConstLodBiasValue, lightLodCameraCullingMask, triggerActive, groundDiscard, groundDiscardPosition);
		}
	};
}
