#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SHADOWCASTERCBSUBDATA_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x14E5ACC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SHADOWCASTERCBSUBDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14E5ACD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SHADOWCASTERCBSUBDATA_SETGLOBAL_OFFSET UNITYSDK_OFFSET(0x14E5ADC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SHADOWCASTERCBSUBDATA_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x14E5ACE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SHADOWCASTERCBSUBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E5AF30)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MainLightShadowCasterPass_ShadowCasterCBSubData_TypeDefinitionIndex = 48004;

	struct alignas(4) MainLightShadowCasterPass_ShadowCasterCBSubData
	{
		static ::System::Int32* StaticGet__ShadowCaster_SphereLandCenterID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_ShadowCasterCBSubData_TypeDefinitionIndex)->GetStaticField(0xBA8C, 1);
		}
		static ::System::Int32* StaticGet__ShadowCaster_SphereLandParamsID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_ShadowCasterCBSubData_TypeDefinitionIndex)->GetStaticField(0xBA90, 1);
		}
		static ::System::Int32* StaticGet__ShadowCaster_TimeID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_ShadowCasterCBSubData_TypeDefinitionIndex)->GetStaticField(0xBA94, 1);
		}
		static ::System::Int32* StaticGet__ShadowCaster_WorldToCameraID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_ShadowCasterCBSubData_TypeDefinitionIndex)->GetStaticField(0xBA98, 1);
		}
		static ::System::Int32* StaticGet__ShadowCaster_LightDirectionID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_ShadowCasterCBSubData_TypeDefinitionIndex)->GetStaticField(0xBA9C, 1);
		}
		static ::System::Int32* StaticGet__ShadowCaster_GlobalMipBiasID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_ShadowCasterCBSubData_TypeDefinitionIndex)->GetStaticField(0xBAA0, 1);
		}
		static ::System::Int32* StaticGet__ShadowCaster_ViewProjectionID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_ShadowCasterCBSubData_TypeDefinitionIndex)->GetStaticField(0xBAA4, 1);
		}
		::System::Boolean sphereLandOn; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single sphereLandRadius; // 0x14
		::UnityEngine::Vector4 sphereLandCenter; // 0x18
		::UnityEngine::Vector4 lightDirection; // 0x28
		::UnityEngine::Vector4 globalMipBias; // 0x38
		::UnityEngine::Matrix4x4 worldToCamera; // 0x48
		::UnityEngine::Matrix4x4 viewProjection; // 0x88

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SHADOWCASTERCBSUBDATA__CCTOR_OFFSET))();
		}

		::System::Int32 get_Offset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SHADOWCASTERCBSUBDATA_GET_OFFSET_OFFSET))(this);
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SHADOWCASTERCBSUBDATA_GET_STRIDE_OFFSET))(this);
		}

		::System::Void UpdateData(::PVOID AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SHADOWCASTERCBSUBDATA_UPDATEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void SetGlobal(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SHADOWCASTERCBSUBDATA_SETGLOBAL_OFFSET))(this, BA7C6ED53DB25D8F);
		}
	};
}
