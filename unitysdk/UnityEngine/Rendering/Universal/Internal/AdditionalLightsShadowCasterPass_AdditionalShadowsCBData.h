#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x14EF6800)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14EF6810)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA_SETGLOBAL_OFFSET UNITYSDK_OFFSET(0x14EF6A30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x14EF6840)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EF6B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF5CB0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int AdditionalLightsShadowCasterPass_AdditionalShadowsCBData_TypeDefinitionIndex = 48365;

	struct alignas(8) AdditionalLightsShadowCasterPass_AdditionalShadowsCBData
	{
		static ::System::Int32* StaticGet__AdditionalShadowOffset0ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_AdditionalShadowsCBData_TypeDefinitionIndex)->GetStaticField(0xC180, 1);
		}
		static ::System::Int32* StaticGet__AdditionalShadowFadeParamsID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_AdditionalShadowsCBData_TypeDefinitionIndex)->GetStaticField(0xC184, 1);
		}
		static ::System::Int32* StaticGet__AdditionalShadowmapSizeID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_AdditionalShadowsCBData_TypeDefinitionIndex)->GetStaticField(0xC188, 1);
		}
		static ::System::Int32* StaticGet__AdditionalLightsWorldToShadowID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_AdditionalShadowsCBData_TypeDefinitionIndex)->GetStaticField(0xC18C, 1);
		}
		static ::System::Int32* StaticGet__AdditionalShadowmapParamsID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_AdditionalShadowsCBData_TypeDefinitionIndex)->GetStaticField(0xC190, 1);
		}
		static ::System::Int32* StaticGet__AdditionalShadowOffset1ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_AdditionalShadowsCBData_TypeDefinitionIndex)->GetStaticField(0xC194, 1);
		}
		::UnityEngine::Vector4 shadowOffset0; // 0x10
		::UnityEngine::Vector4 shadowOffset1; // 0x20
		::UnityEngine::Vector4 shadowFadeParams; // 0x30
		::UnityEngine::Vector4 shadowmapSize; // 0x40
		::Il2CppArray<::UnityEngine::Vector4>* shadowParams; // 0x50
		::Il2CppArray<::UnityEngine::Matrix4x4>* worldToShadow; // 0x58

		::System::Void _ctor(::System::Int32 E17A35E91D899C60)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA__CTOR_OFFSET))(this, E17A35E91D899C60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA__CCTOR_OFFSET))();
		}

		::System::Int32 get_Offset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA_GET_OFFSET_OFFSET))(this);
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA_GET_STRIDE_OFFSET))(this);
		}

		::System::Void UpdateData(::PVOID AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA_UPDATEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void SetGlobal(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ADDITIONALSHADOWSCBDATA_SETGLOBAL_OFFSET))(this, BA7C6ED53DB25D8F);
		}
	};
}
