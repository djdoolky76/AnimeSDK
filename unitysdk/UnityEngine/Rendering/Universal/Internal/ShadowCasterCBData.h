#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWCASTERCBDATA_GETSHADERID_OFFSET UNITYSDK_OFFSET(0x14DBBB10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWCASTERCBDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14DBBAD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWCASTERCBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DBBAF0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ShadowCasterCBData_TypeDefinitionIndex = 47669;

	struct alignas(4) ShadowCasterCBData
	{
		static ::System::Int32* StaticGet_ShaderID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowCasterCBData_TypeDefinitionIndex)->GetStaticField(0xB574, 1);
		}
		::UnityEngine::Matrix4x4 shadowCaster_worldToCamera; // 0x10
		::UnityEngine::Matrix4x4 shadowCaster_viewProjection; // 0x50
		::UnityEngine::Vector4 shadowCaster_sphereLandParams; // 0x90
		::UnityEngine::Vector4 shadowCaster_sphereLandCenter; // 0xA0
		::UnityEngine::Vector4 shadowCaster_lightDirection; // 0xB0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWCASTERCBDATA__CCTOR_OFFSET))();
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWCASTERCBDATA_GET_STRIDE_OFFSET))(this);
		}

		::System::Int32 GetShaderID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWCASTERCBDATA_GETSHADERID_OFFSET))(this);
		}
	};
}
