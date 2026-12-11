#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x14EE4540)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14EE4550)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA_SETGLOBAL_OFFSET UNITYSDK_OFFSET(0x14EE45B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x14EE4570)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EE45F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EE0930)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ForwardLights_LightingCBSubData_TypeDefinitionIndex = 48331;

	struct alignas(8) ForwardLights_LightingCBSubData
	{
		static ::System::Int32* StaticGet__Lighting_FPParams0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDB8, 1);
		}
		static ::System::Int32* StaticGet__Lighting_MainLightPosition()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDBC, 1);
		}
		static ::System::Int32* StaticGet__Lighting_AdditionalLightsColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDC0, 1);
		}
		static ::System::Int32* StaticGet__Lighting_AdditionalLightsSpotDir()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDC4, 1);
		}
		static ::System::Int32* StaticGet__Lighting_URP_ZBins()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDC8, 1);
		}
		static ::System::Int32* StaticGet__Lighting_AdditionalLightsPosition()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDCC, 1);
		}
		static ::System::Int32* StaticGet__Lighting_AdditionalLightsCustomData0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDD0, 1);
		}
		static ::System::Int32* StaticGet__Lighting_URP_Tiles()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDD4, 1);
		}
		static ::System::Int32* StaticGet__Lighting_FPParams2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDD8, 1);
		}
		static ::System::Int32* StaticGet__Lighting_MainLightColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDDC, 1);
		}
		static ::System::Int32* StaticGet__Lighting_AdditionalLightsAttenuation()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDE0, 1);
		}
		static ::System::Int32* StaticGet__Lighting_FPParams1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDE4, 1);
		}
		static ::System::Int32* StaticGet__Lighting_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_LightingCBSubData_TypeDefinitionIndex)->GetStaticField(0xBDE8, 1);
		}
		::Il2CppArray<::UnityEngine::Vector4>* urp_tiles; // 0x10
		::UnityEngine::Vector4 mainLightPosition; // 0x18
		::UnityEngine::Vector4 mainLightColor; // 0x28
		::System::UInt32 mainLightLayerMask; // 0x38
		::System::Int32 additionalLightsCount; // 0x3C
		::UnityEngine::Vector4 fpParams0; // 0x40
		::UnityEngine::Vector4 fpParams1; // 0x50
		::UnityEngine::Vector4 fpParams2; // 0x60
		::Il2CppArray<::UnityEngine::Vector4>* urp_zBins; // 0x70
		::Il2CppArray<::UnityEngine::Vector4>* additionalLightsPosition; // 0x78
		::Il2CppArray<::UnityEngine::Vector4>* additionalLightsColor; // 0x80
		::Il2CppArray<::UnityEngine::Vector4>* additionalLightsCustomData0; // 0x88
		::Il2CppArray<::UnityEngine::Vector4>* additionalLightsAttenuation; // 0x90
		::Il2CppArray<::UnityEngine::Vector4>* additionalLightsSpotDir; // 0x98

		::System::Void _ctor(::System::Int32 E7263C8A2410D91A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA__CTOR_OFFSET))(this, E7263C8A2410D91A);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA__CCTOR_OFFSET))();
		}

		::System::Int32 get_Offset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA_GET_OFFSET_OFFSET))(this);
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA_GET_STRIDE_OFFSET))(this);
		}

		::System::Void UpdateData(::PVOID AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA_UPDATEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void SetGlobal(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_LIGHTINGCBSUBDATA_SETGLOBAL_OFFSET))(this, BA7C6ED53DB25D8F);
		}
	};
}
