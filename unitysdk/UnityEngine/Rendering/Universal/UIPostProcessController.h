#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/RenderingData.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_APPLYGLITCHPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E3F60E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_GET_EFFECTENABLED_OFFSET UNITYSDK_OFFSET(0x1E3F59B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_GET_EFFECTMATERIAL_OFFSET UNITYSDK_OFFSET(0x1E3F59D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1E3F5C40)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1E3F59F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_SET_EFFECTENABLED_OFFSET UNITYSDK_OFFSET(0x1E3F59C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_SET_EFFECTMATERIAL_OFFSET UNITYSDK_OFFSET(0x1E3F59E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_TRYGETMATERIAL_OFFSET UNITYSDK_OFFSET(0x1E3F5D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3F65F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E3F6570)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UIPostProcessController_TypeDefinitionIndex = 28025;

	class UIPostProcessController : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Rendering::Universal::UIPostProcessController** StaticGet_s_ActiveController()
		{
			return (::UnityEngine::Rendering::Universal::UIPostProcessController**)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessController_TypeDefinitionIndex)->GetStaticField(0x25670);
		}
		static ::System::Int32* StaticGet_s_GlitchDistortion()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessController_TypeDefinitionIndex)->GetStaticField(0x6CA0);
		}
		static ::System::Int32* StaticGet_s_GlitchMaskTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessController_TypeDefinitionIndex)->GetStaticField(0x6CA4);
		}
		static ::System::Int32* StaticGet_s_GlitchSpeed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessController_TypeDefinitionIndex)->GetStaticField(0x6CA8);
		}
		static ::System::Int32* StaticGet_s_GlitchNoiseTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessController_TypeDefinitionIndex)->GetStaticField(0x6CAC);
		}
		static ::System::Int32* StaticGet_s_GlitchUseMask()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessController_TypeDefinitionIndex)->GetStaticField(0x6CB0);
		}
		static ::System::Int32* StaticGet_s_GlitchMaskST()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessController_TypeDefinitionIndex)->GetStaticField(0x6CB4);
		}
		static ::System::Int32* StaticGet_s_GlitchNoiseSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessController_TypeDefinitionIndex)->GetStaticField(0x6CB8);
		}
		static ::System::Int32* StaticGet_s_GlitchThreshold()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessController_TypeDefinitionIndex)->GetStaticField(0x6CBC);
		}
		static ::System::Int32* StaticGet_s_GlitchDirection()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessController_TypeDefinitionIndex)->GetStaticField(0x6CC0);
		}
		static ::System::Int32* StaticGet_s_GlitchUseNoiseTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessController_TypeDefinitionIndex)->GetStaticField(0x6CC4);
		}
		::System::Boolean m_EffectEnabled; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::Material* m_EffectMaterial; // 0x20
		::UnityEngine::Camera* previewCamera; // 0x28
		::System::Single glitchDistortion; // 0x30
		::System::Single glitchThreshold; // 0x34
		::UnityEngine::Vector2 glitchDirection; // 0x38
		::System::Single glitchNoiseSize; // 0x40
		::UnityEngine::Vector2 glitchSpeed; // 0x44
		::System::Boolean glitchUseNoiseTexture; // 0x4C
		::System::Byte _padding1[0x3];
		::UnityEngine::Texture2D* glitchNoiseTexture; // 0x50
		::System::Boolean glitchUseMask; // 0x58
		::System::Byte _padding2[0x7];
		::UnityEngine::Texture2D* glitchMaskTexture; // 0x60
		::UnityEngine::Vector2 glitchMaskTiling; // 0x68
		::UnityEngine::Vector2 glitchMaskOffset; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Boolean get_effectEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_GET_EFFECTENABLED_OFFSET))(this);
		}

		::System::Void set_effectEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_SET_EFFECTENABLED_OFFSET))(this, value);
		}

		::UnityEngine::Material* get_effectMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_GET_EFFECTMATERIAL_OFFSET))(this);
		}

		::System::Void set_effectMaterial(::UnityEngine::Material* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_SET_EFFECTMATERIAL_OFFSET))(this, value);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_ONDISABLE_OFFSET))(this);
		}

		static ::System::Boolean TryGetMaterial(::UnityEngine::NAPRenderPipeline0::RenderingData& renderingData, ::UnityEngine::Material*& material, ::UnityEngine::Rendering::Universal::UIPostProcessController*& controller)
		{
			return ((::System::Boolean(*)(::UnityEngine::NAPRenderPipeline0::RenderingData&, ::UnityEngine::Material*&, ::UnityEngine::Rendering::Universal::UIPostProcessController*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_TRYGETMATERIAL_OFFSET))(renderingData, material, controller);
		}

		::System::Void ApplyGlitchProperties(::UnityEngine::MaterialPropertyBlock* properties)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIPOSTPROCESSCONTROLLER_APPLYGLITCHPROPERTIES_OFFSET))(this, properties);
		}
	};
}
