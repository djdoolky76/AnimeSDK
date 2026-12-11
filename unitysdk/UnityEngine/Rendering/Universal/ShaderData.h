#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_DISPOSEBUFFER_OFFSET UNITYSDK_OFFSET(0x14D5E560)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D5E4B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_GETADDITIONALLIGHTSHADOWPARAMSSTRUCTUREDBUFFER_OFFSET UNITYSDK_OFFSET(0x14D5E5B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_GETADDITIONALLIGHTSHADOWSLICEMATRICESSTRUCTUREDBUFFER_OFFSET UNITYSDK_OFFSET(0x14D5E5C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_GETLIGHTDATABUFFER_OFFSET UNITYSDK_OFFSET(0x14D5E5A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_GETLIGHTINDICESBUFFER_OFFSET UNITYSDK_OFFSET(0x14D5E460)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14D5E470)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5E4A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShaderData_TypeDefinitionIndex = 47434;

	class ShaderData : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::Universal::ShaderData** StaticGet_m_Instance()
		{
			return (::UnityEngine::Rendering::Universal::ShaderData**)Il2CppClass::FromTypeDefinitionIndex(ShaderData_TypeDefinitionIndex)->GetStaticField(0x28B30, 2);
		}
		::UnityEngine::ComputeBuffer* m_LightIndicesBuffer; // 0x10
		::UnityEngine::ComputeBuffer* m_AdditionalLightShadowSliceMatricesStructuredBuffer; // 0x18
		::UnityEngine::ComputeBuffer* m_AdditionalLightShadowParamsStructuredBuffer; // 0x20
		::UnityEngine::ComputeBuffer* m_LightDataBuffer; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::ComputeBuffer* GetLightIndicesBuffer(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_GETLIGHTINDICESBUFFER_OFFSET))(this, F0C4195D45FF4AC5);
		}

		static ::UnityEngine::Rendering::Universal::ShaderData* get_instance()
		{
			return ((::UnityEngine::Rendering::Universal::ShaderData*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_GET_INSTANCE_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::ComputeBuffer* GetLightDataBuffer(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_GETLIGHTDATABUFFER_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Void DisposeBuffer(::UnityEngine::ComputeBuffer*& BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_DISPOSEBUFFER_OFFSET))(this, BB05D173188559F3);
		}

		::UnityEngine::ComputeBuffer* GetAdditionalLightShadowParamsStructuredBuffer(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_GETADDITIONALLIGHTSHADOWPARAMSSTRUCTUREDBUFFER_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::UnityEngine::ComputeBuffer* GetAdditionalLightShadowSliceMatricesStructuredBuffer(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERDATA_GETADDITIONALLIGHTSHADOWSLICEMATRICESSTRUCTUREDBUFFER_OFFSET))(this, F0C4195D45FF4AC5);
		}
	};
}
