#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/BaseSetting.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/RainDrop_FadeMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/RainDrop_State.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_COMPUTERAINSTATEWEIGHTS_OFFSET UNITYSDK_OFFSET(0x14D59500)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x14D590C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETDEFAULTMESH_OFFSET UNITYSDK_OFFSET(0x14D59090)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x14D59830)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETSHALLOWWATERBRUSHMATERIAL_OFFSET UNITYSDK_OFFSET(0x14D590D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETSPLASHCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x14D59A70)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETSPLASHMATERIAL_OFFSET UNITYSDK_OFFSET(0x14D59820)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETSPLASHMESH_OFFSET UNITYSDK_OFFSET(0x14D590A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETTIMESCALE_OFFSET UNITYSDK_OFFSET(0x14D59A60)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_ENABLEDEPTHCOLLISION_OFFSET UNITYSDK_OFFSET(0x14D597D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_ENABLESPLASH_OFFSET UNITYSDK_OFFSET(0x14D590E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_ENABLETRANSPARENTSORT_OFFSET UNITYSDK_OFFSET(0x14D59770)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_MAXPARTICLELIFETIME_OFFSET UNITYSDK_OFFSET(0x14D59810)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14D59A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_SPLASHLIFETIME_OFFSET UNITYSDK_OFFSET(0x14D59A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_SPLASHMAXCOUNT_OFFSET UNITYSDK_OFFSET(0x14D590B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x14D59A50)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_REMAP_OFFSET UNITYSDK_OFFSET(0x14D597E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_SMOOTHSTEP01_OFFSET UNITYSDK_OFFSET(0x14D59780)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_TRISTATEBLEND_OFFSET UNITYSDK_OFFSET(0x14D59610)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_UPDATECOMPUTE_OFFSET UNITYSDK_OFFSET(0x14D59840)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14D590F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP__CTOR_OFFSET UNITYSDK_OFFSET(0x14D59A90)

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int RainDrop_TypeDefinitionIndex = 47421;

	class RainDrop : public ::UnityEngine::Rendering::Universal::GPUParticle::BaseSetting
	{
	public:
		::System::Boolean enableTransparentSort; // 0x18
		::System::Boolean enableDepthCollisionKill; // 0x19
		::System::Boolean enableSplash; // 0x1A
		::System::Byte _padding0[0x5];
		::UnityEngine::ComputeShader* splashComputeShader; // 0x20
		::UnityEngine::Mesh* splashMesh; // 0x28
		::UnityEngine::Material* splashMaterial; // 0x30
		::UnityEngine::Material* shallowWaterBrushMaterial; // 0x38
		::System::Int32 splashMaxCount; // 0x40
		::System::Single splashLifeTime; // 0x44
		::System::Single radialBias; // 0x48
		::System::Boolean enableTODTime; // 0x4C
		::System::Boolean enableGlobalTexture; // 0x4D
		::System::Byte _padding1[0x2];
		::System::Single boundsFade; // 0x50
		::System::Single alphaClipThreshold; // 0x54
		::System::Single lifetime; // 0x58
		::UnityEngine::Rendering::Universal::GPUParticle::RainDrop_State startState; // 0x5C
		::UnityEngine::Vector2 lifeTime; // 0x60
		::System::Single lifeFade; // 0x68
		::System::Boolean prewarm; // 0x6C
		::System::Byte _padding2[0x3];
		::System::Single noise; // 0x70
		::System::Single noiseFrequency; // 0x74
		::System::Single noiseScrollSpeed; // 0x78
		::System::Int32 noiseOctaves; // 0x7C
		::System::Single noiseDamping; // 0x80
		::UnityEngine::Vector2 rainThresholds; // 0x84
		::System::Single timeScaleSmall; // 0x8C
		::System::Single timeScaleMedium; // 0x90
		::System::Single timeScaleLarge; // 0x94
		::UnityEngine::Vector3 gravity; // 0x98
		::System::Single simualtionSpeed; // 0xA4
		::System::Boolean enableFade; // 0xA8
		::System::Byte _padding3[0x3];
		::UnityEngine::Rendering::Universal::GPUParticle::RainDrop_FadeMode _FadeMode; // 0xAC
		::System::Single currentTime; // 0xB0
		::System::Single lastTime; // 0xB4
		::System::Int32 loopCount; // 0xB8
		::System::Single allAlphaFade; // 0xBC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Mesh* GetDefaultMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETDEFAULTMESH_OFFSET))(this);
		}

		::UnityEngine::Mesh* GetSplashMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETSPLASHMESH_OFFSET))(this);
		}

		::System::Int32 get_SplashMaxCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_SPLASHMAXCOUNT_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* GetComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETCOMPUTESHADER_OFFSET))(this);
		}

		::UnityEngine::Material* GetShallowWaterBrushMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETSHALLOWWATERBRUSHMATERIAL_OFFSET))(this);
		}

		::System::Boolean get_EnableSplash()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_ENABLESPLASH_OFFSET))(this);
		}

		::System::Void UpdateProperty(::UnityEngine::MaterialPropertyBlock* B0D7163A9AB5D1E1, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_UPDATEPROPERTY_OFFSET))(this, B0D7163A9AB5D1E1, A3892C6FE0660A97);
		}

		::System::Boolean get_EnableTransparentSort()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_ENABLETRANSPARENTSORT_OFFSET))(this);
		}

		::System::Single Smoothstep01(::System::Single BEEB787078C7056D, ::System::Single B28C8FAD470097D4, ::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_SMOOTHSTEP01_OFFSET))(this, BEEB787078C7056D, B28C8FAD470097D4, EFF1A49B2A0B062F);
		}

		::System::Boolean get_EnableDepthCollision()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_ENABLEDEPTHCOLLISION_OFFSET))(this);
		}

		::System::Single Remap(::System::Single EFF1A49B2A0B062F, ::System::Single FAD7142BC7D5190E, ::System::Single A6E28C015B584E48, ::System::Single B72BCDFACE3CA091, ::System::Single E9A39A4C98958086)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_REMAP_OFFSET))(this, EFF1A49B2A0B062F, FAD7142BC7D5190E, A6E28C015B584E48, B72BCDFACE3CA091, E9A39A4C98958086);
		}

		::System::Single get_MaxParticleLifeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_MAXPARTICLELIFETIME_OFFSET))(this);
		}

		::System::Single TriStateBlend(::System::Single AB9D7FCCA309B844, ::System::Single BCADE1E8AFEA1462, ::System::Single A2B60BD45A335ED9, ::System::Single EF9E7E51737F43B9, ::System::Single E6D4B83B17E4939A, ::System::Single FE689A5FE6079C8A, ::System::Single B1427780692D8C87)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_TRISTATEBLEND_OFFSET))(this, AB9D7FCCA309B844, BCADE1E8AFEA1462, A2B60BD45A335ED9, EF9E7E51737F43B9, E6D4B83B17E4939A, FE689A5FE6079C8A, B1427780692D8C87);
		}

		::UnityEngine::Material* GetSplashMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETSPLASHMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Shader* GetDefaultShader(::System::Int32 B73CA5AA54814060)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETDEFAULTSHADER_OFFSET))(this, B73CA5AA54814060);
		}

		::System::Void UpdateCompute(::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_UPDATECOMPUTE_OFFSET))(this, A3892C6FE0660A97);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get_TypeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_TYPEINDEX_OFFSET))(this);
		}

		::UnityEngine::Vector4 ComputeRainStateWeights(::System::Single BF8657F1CD6CACB3, ::System::Single E6D4B83B17E4939A, ::System::Single FE689A5FE6079C8A, ::System::Single B1427780692D8C87)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_COMPUTERAINSTATEWEIGHTS_OFFSET))(this, BF8657F1CD6CACB3, E6D4B83B17E4939A, FE689A5FE6079C8A, B1427780692D8C87);
		}

		::System::Single GetTimeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETTIMESCALE_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* GetSplashComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GETSPLASHCOMPUTESHADER_OFFSET))(this);
		}

		::System::Single get_SplashLifeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RAINDROP_GET_SPLASHLIFETIME_OFFSET))(this);
		}
	};
}
