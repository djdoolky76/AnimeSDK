#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_CBUFFERDATA_GETSHADERID_OFFSET UNITYSDK_OFFSET(0x14F12D20)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_CBUFFERDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14F12CF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_CBUFFERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F12D00)

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int CBufferData_TypeDefinitionIndex = 48455;

	struct alignas(8) CBufferData
	{
		static ::System::Int32* StaticGet_ShaderID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CBufferData_TypeDefinitionIndex)->GetStaticField(0xB898, 1);
		}
		::UnityEngine::Vector4 cameraPos; // 0x10
		::UnityEngine::Vector4 cullingParams; // 0x20
		::UnityEngine::Vector4 center; // 0x30
		::UnityEngine::Vector4 areaSize; // 0x40
		::UnityEngine::Vector4 posOffset; // 0x50
		::UnityEngine::Vector4 boundCenter; // 0x60
		::UnityEngine::Vector4 boundSize; // 0x70
		::UnityEngine::Vector4 windDirection; // 0x80
		::UnityEngine::Vector4 startSize; // 0x90
		::UnityEngine::Vector4 gravity; // 0xA0
		::UnityEngine::Vector4 todParams; // 0xB0
		::UnityEngine::Vector4 angularParams; // 0xC0
		::UnityEngine::Vector4 twinkleEnableParams; // 0xD0
		::UnityEngine::Vector4 twinkleParams; // 0xE0
		::UnityEngine::Vector4 startRotation; // 0xF0
		::UnityEngine::Vector4 randomRotateSpeed; // 0x100
		::UnityEngine::Vector4 tiles; // 0x110
		::UnityEngine::Vector4 scaleXYZ; // 0x120
		::UnityEngine::Vector4 lifeTime; // 0x130
		::UnityEngine::Vector4 generationMethod; // 0x140
		::UnityEngine::Vector4 noiseParams; // 0x150
		::Il2CppArray<::UnityEngine::Vector4>* cameraFrustumPlanes; // 0x160
		::UnityEngine::Vector4 bottomViewRow0; // 0x168
		::UnityEngine::Vector4 bottomViewRow1; // 0x178
		::UnityEngine::Vector4 bottomViewRow2; // 0x188
		::UnityEngine::Vector4 bottomViewRow3; // 0x198
		::UnityEngine::Vector4 bottomViewTexelSize; // 0x1A8
		::UnityEngine::Vector4 bottomViewParams; // 0x1B8
		::UnityEngine::Vector4 batchParams; // 0x1C8
		::UnityEngine::Vector4 cylinderParams; // 0x1D8
		::UnityEngine::Vector4 distributionParams; // 0x1E8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_CBUFFERDATA__CCTOR_OFFSET))();
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_CBUFFERDATA_GET_STRIDE_OFFSET))(this);
		}

		::System::Int32 GetShaderID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_CBUFFERDATA_GETSHADERID_OFFSET))(this);
		}
	};
}
