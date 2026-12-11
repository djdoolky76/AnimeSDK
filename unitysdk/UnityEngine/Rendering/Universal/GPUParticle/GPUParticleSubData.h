#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x14D3B9A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14D3C620)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA_SETGLOBAL_OFFSET UNITYSDK_OFFSET(0x14D3BEE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x14D3B3B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D3B9B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3BC40)

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int GPUParticleSubData_TypeDefinitionIndex = 47295;

	struct alignas(8) GPUParticleSubData
	{
		static ::System::Int32* StaticGet__GPUParticle_BoundSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE50, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_TwinkleEnableParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE54, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_Center()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE58, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_Gravity()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE5C, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_StartRotation()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE60, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_AreaSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE64, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_Tiles()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE68, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_BottomViewRow2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE6C, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_GenerationMethod()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE70, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_CameraPos()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE74, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_BottomViewRow0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE78, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_CameraFrustumPlanes()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE7C, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_NoiseParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE80, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_BottomViewTexelSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE84, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_PosOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE88, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_BottomViewRow3()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE8C, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_CullingParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE90, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_AngularParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE94, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_LifeTime()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE98, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_RandomRotateSpeed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAE9C, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_TwinkleParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAEA0, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_ScaleXYZ()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAEA4, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_StartSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAEA8, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_FadeParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAEAC, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_DistributionParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAEB0, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_BatchParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAEB4, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_TodParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAEB8, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_BoundCenter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAEBC, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_BottomViewRow1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAEC0, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_BottomViewParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAEC4, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_WindDirection()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAEC8, 1);
		}
		static ::System::Int32* StaticGet__GPUParticle_CylinderParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubData_TypeDefinitionIndex)->GetStaticField(0xAECC, 1);
		}
		::UnityEngine::Vector3 cameraPos; // 0x10
		::System::Int32 seed; // 0x1C
		::System::Boolean horizontalCulling; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single horizontalCullingOffset; // 0x24
		::System::Boolean hizCulling; // 0x28
		::System::Byte _padding1[0x3];
		::System::Int32 simulationSpace; // 0x2C
		::UnityEngine::Vector3 center; // 0x30
		::System::Int32 count; // 0x3C
		::UnityEngine::Vector3 areaSize; // 0x40
		::System::Int32 offset; // 0x4C
		::UnityEngine::Vector3 posOffset; // 0x50
		::System::Single scale; // 0x5C
		::UnityEngine::Vector3 boundCenter; // 0x60
		::UnityEngine::Vector3 boundSize; // 0x6C
		::System::Single boundFade; // 0x78
		::UnityEngine::Vector3 windDirection; // 0x7C
		::System::Single speed; // 0x88
		::UnityEngine::Vector2 startSize; // 0x8C
		::UnityEngine::Vector3 gravity; // 0x94
		::System::Single noise; // 0xA0
		::System::Int32 fade; // 0xA4
		::System::Int32 fadeMode; // 0xA8
		::System::Int32 enableTod; // 0xAC
		::System::Int32 enableTodTime; // 0xB0
		::System::Single currentTime; // 0xB4
		::System::Int32 angularAxis; // 0xB8
		::System::Single angularSpeed; // 0xBC
		::System::Single alphaClipThreshold; // 0xC0
		::System::Int32 globalStarTextureOn; // 0xC4
		::System::Int32 enableTwinkle; // 0xC8
		::System::Int32 enableTwinkleScale; // 0xCC
		::System::Int32 enableTwinkleAlpha; // 0xD0
		::System::Int32 prewarm; // 0xD4
		::System::Single twinkleSpeed; // 0xD8
		::System::Single twinkleScaleSpeed; // 0xDC
		::System::Single twinkleAlphaSpeed; // 0xE0
		::System::Single slideFriction; // 0xE4
		::System::Int32 useCulled; // 0xE8
		::System::Int32 boundType; // 0xEC
		::UnityEngine::Vector3 startRotation; // 0xF0
		::UnityEngine::Vector3 randomRotateSpeed; // 0xFC
		::System::Single randomAxisRotate; // 0x108
		::System::Int32 randomUV; // 0x10C
		::UnityEngine::Vector3 tiles; // 0x110
		::UnityEngine::Vector3 scaleXYZ; // 0x11C
		::System::Int32 billboardMode; // 0x128
		::System::Single maxScaleForCulling; // 0x12C
		::System::Single deltaTime; // 0x130
		::UnityEngine::Vector2 lifeTime; // 0x134
		::System::Single lifeFade; // 0x13C
		::System::Single timeScale; // 0x140
		::System::Int32 generationMethod; // 0x144
		::System::Single globalRainDropDensity; // 0x148
		::System::Single globalNoiseWindStrength; // 0x14C
		::System::Single hizBoundsExpand; // 0x150
		::System::Single noiseFrequency; // 0x154
		::System::Single noiseScrollSpeed; // 0x158
		::System::Int32 noiseOctaves; // 0x15C
		::System::Single noiseDamping; // 0x160
		::System::Byte _padding2[0x4];
		::Il2CppArray<::UnityEngine::Vector4>* cameraFrustumPlanes; // 0x168
		::UnityEngine::Matrix4x4 bottomViewMatrix; // 0x170
		::UnityEngine::Vector4 bottomViewTexelSize; // 0x1B0
		::System::Single bottomViewNear; // 0x1C0
		::System::Single bottomViewFar; // 0x1C4
		::System::Single bottomViewCameraHeight; // 0x1C8
		::System::Int32 bottomViewCulling; // 0x1CC
		::System::Int32 batchInstanceCount; // 0x1D0
		::System::Int32 batchPerInstanceCapacity; // 0x1D4
		::System::Int32 meshCount; // 0x1D8
		::System::Int32 perMeshCapacity; // 0x1DC
		::System::Single innerRadiusRatio; // 0x1E0
		::System::Single clusterStrength; // 0x1E4
		::System::Single groundTiltAngle; // 0x1E8
		::System::Single shapeRadialBias; // 0x1EC
		::System::Single heightBias; // 0x1F0
		::System::Single windScale; // 0x1F4
		::System::Single trailWidth; // 0x1F8
		::System::Single turbulence; // 0x1FC

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 E7263C8A2410D91A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA__CTOR_OFFSET))(this, E7263C8A2410D91A);
		}

		::System::Void UpdateData(::PVOID AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA_UPDATEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Int32 get_Offset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA_GET_OFFSET_OFFSET))(this);
		}

		::System::Void SetGlobal(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA_SETGLOBAL_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GPUPARTICLESUBDATA_GET_STRIDE_OFFSET))(this);
		}
	};
}
