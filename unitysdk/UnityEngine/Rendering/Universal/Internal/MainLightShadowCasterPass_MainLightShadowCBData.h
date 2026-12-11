#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x14E5AFC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14E5AFF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA_SETGLOBAL_OFFSET UNITYSDK_OFFSET(0x14E5B3E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x14E5B000)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E5B600)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E57340)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex = 48005;

	struct alignas(8) MainLightShadowCasterPass_MainLightShadowCBData
	{
		static ::System::Int32* StaticGet_k_offsets()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C48, 1);
		}
		static ::System::Int32* StaticGet__MainLightWorldToShadowID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C4C, 1);
		}
		static ::System::Int32* StaticGet__MainLightShadowOffset1ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C50, 1);
		}
		static ::System::Int32* StaticGet__CascadeShadowSplitSpheres2ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C54, 1);
		}
		static ::System::Int32* StaticGet__ShadowParamsID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C58, 1);
		}
		static ::System::Int32* StaticGet__MainLightShadowOffset0ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C5C, 1);
		}
		static ::System::Int32* StaticGet__CascadeShadowParamsArrayID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C60, 1);
		}
		static ::System::Int32* StaticGet__MainLightShadowmapSizeID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C64, 1);
		}
		static ::System::Int32* StaticGet__PCSSParamsArrayID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C68, 1);
		}
		static ::System::Int32* StaticGet__CascadeShadowSplitSpheres1ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C6C, 1);
		}
		static ::System::Int32* StaticGet__PCSSParams1ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C70, 1);
		}
		static ::System::Int32* StaticGet__MainLightShadowParamsID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C74, 1);
		}
		static ::System::Int32* StaticGet__CascadeShadowBiasesID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C78, 1);
		}
		static ::System::Int32* StaticGet__CascadeShadowSplitSpheres0ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C7C, 1);
		}
		static ::System::Int32* StaticGet__CascadeShadowSplitSphereRadiiID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C80, 1);
		}
		static ::System::Int32* StaticGet__CascadeShadowSplitSpheres3ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C84, 1);
		}
		static ::System::Int32* StaticGet__PCSSParams0ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowCBData_TypeDefinitionIndex)->GetStaticField(0x9C88, 1);
		}
		::Il2CppArray<::UnityEngine::Matrix4x4>* worldToShadow; // 0x10
		::UnityEngine::Vector4 splitSpheres0; // 0x18
		::UnityEngine::Vector4 splitSpheres1; // 0x28
		::UnityEngine::Vector4 splitSpheres2; // 0x38
		::UnityEngine::Vector4 splitSpheres3; // 0x48
		::UnityEngine::Vector4 splitSphereRadii; // 0x58
		::Il2CppArray<::UnityEngine::Vector4>* cascadeShadowParamsArray; // 0x68
		::Il2CppArray<::UnityEngine::Vector4>* cascadeShadowBiases; // 0x70
		::Il2CppArray<::UnityEngine::Vector4>* pcssParamsArray; // 0x78
		::UnityEngine::Vector4 pcssParams0; // 0x80
		::UnityEngine::Vector4 pcssParams1; // 0x90
		::System::Single perPixelShadowBiasDebug; // 0xA0
		::System::Int32 shadowCascadeCount; // 0xA4
		::UnityEngine::Vector4 shadowOffset0; // 0xA8
		::UnityEngine::Vector4 shadowOffset1; // 0xB8
		::UnityEngine::Vector4 mainLightShadowParams; // 0xC8
		::UnityEngine::Vector4 shadowmapSize; // 0xD8

		::System::Void _ctor(::System::Int32 E7263C8A2410D91A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA__CTOR_OFFSET))(this, E7263C8A2410D91A);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA__CCTOR_OFFSET))();
		}

		::System::Int32 get_Offset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA_GET_OFFSET_OFFSET))(this);
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA_GET_STRIDE_OFFSET))(this);
		}

		::System::Void UpdateData(::PVOID AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA_UPDATEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void SetGlobal(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_MAINLIGHTSHADOWCBDATA_SETGLOBAL_OFFSET))(this, BA7C6ED53DB25D8F);
		}
	};
}
