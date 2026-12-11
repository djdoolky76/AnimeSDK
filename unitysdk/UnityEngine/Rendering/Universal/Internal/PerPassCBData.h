#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PERPASSCBDATA_GETSHADERID_OFFSET UNITYSDK_OFFSET(0x14E607C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PERPASSCBDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14E607A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PERPASSCBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E60800)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PerPassCBData_TypeDefinitionIndex = 48031;

	struct alignas(4) PerPassCBData
	{
		static ::System::Int32* StaticGet_ShaderID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerPassCBData_TypeDefinitionIndex)->GetStaticField(0xBAAC, 1);
		}
		::UnityEngine::Vector4 dummy0; // 0x10
		::UnityEngine::Matrix4x4 bottomView_canvasMatrix; // 0x20
		::UnityEngine::Vector4 bottomView_params; // 0x60
		::UnityEngine::Matrix4x4 shallowWater_canvasMatrix; // 0x70
		::UnityEngine::Vector4 shallowWater_textureSize; // 0xB0
		::UnityEngine::Vector4 shallowWater_cameraOffsets; // 0xC0
		::UnityEngine::Vector4 shallowWater_params; // 0xD0
		::UnityEngine::Matrix4x4 splat_canvasMatrix; // 0xE0
		::UnityEngine::Vector4 splat_params; // 0x120
		::UnityEngine::Matrix4x4 motionVector_prevViewProjMatrix; // 0x130
		::UnityEngine::Matrix4x4 motionVector_nonJitteredViewProjMatrix; // 0x170

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PERPASSCBDATA__CCTOR_OFFSET))();
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PERPASSCBDATA_GET_STRIDE_OFFSET))(this);
		}

		::System::Int32 GetShaderID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PERPASSCBDATA_GETSHADERID_OFFSET))(this);
		}
	};
}
