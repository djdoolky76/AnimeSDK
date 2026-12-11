#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/BaseSetting.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/RainDrop_FadeMode.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/RainDrop_State.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETANIMOFFSETCLOUD_OFFSET UNITYSDK_OFFSET(0xAD77B60)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETANIMOFFSET_OFFSET UNITYSDK_OFFSET(0xAD785D0)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0xAD778E0)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETDEFAULTMESH_OFFSET UNITYSDK_OFFSET(0xAD77F70)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0xAD78010)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETSTATE_OFFSET UNITYSDK_OFFSET(0xAD77AC0)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_GET_NAME_OFFSET UNITYSDK_OFFSET(0xAD778D0)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0xAD78950)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_RANDOMINDEX_OFFSET UNITYSDK_OFFSET(0xAD77E90)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_REMAP_OFFSET UNITYSDK_OFFSET(0xAD78800)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_SMOOTHSTEP01_OFFSET UNITYSDK_OFFSET(0xAD77980)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_UPDATECOMPUTE_OFFSET UNITYSDK_OFFSET(0xAD78100)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xAD78330)
#define MIHOYO_HYG_GPUPARTICLES_RAINDROP__CTOR_OFFSET UNITYSDK_OFFSET(0xAD780B0)

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int RainDrop_TypeDefinitionIndex = 5077;

	class RainDrop : public ::miHoYo::HYG::GPUParticles::BaseSetting
	{
	public:
		::System::Single culledBoundScale; // 0x10
		::System::Boolean enableTOD; // 0x14
		::System::Boolean enableTODTime; // 0x15
		::System::Boolean enableGlobalTexture; // 0x16
		::System::Byte _padding0[0x1];
		::UnityEngine::Texture2D* TODRamp; // 0x18
		::System::Single boundsFade; // 0x20
		::System::Single alphaClipThreshold; // 0x24
		::System::Single lifetime; // 0x28
		::miHoYo::HYG::GPUParticles::RainDrop_State startState; // 0x2C
		::System::Single noise; // 0x30
		::System::Single rainTimeScale; // 0x34
		::UnityEngine::Vector3 gravity; // 0x38
		::System::Single simualtionSpeed; // 0x44
		::System::Boolean enableFade; // 0x48
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::GPUParticles::RainDrop_FadeMode _FadeMode; // 0x4C
		::System::Single _SurfaceDepthFade; // 0x50
		::System::Single _CameraDepthFadeRange; // 0x54
		::System::Single _CameraDepthFadeOffset; // 0x58
		::System::Single currentTime; // 0x5C
		::System::Single lastTime; // 0x60
		::System::Int32 loopCount; // 0x64
		::System::Single allAlphaFade; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_GET_NAME_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* GetComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETCOMPUTESHADER_OFFSET))(this);
		}

		::System::Single Smoothstep01(::System::Single BEEB787078C7056D, ::System::Single B28C8FAD470097D4, ::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_SMOOTHSTEP01_OFFSET))(this, BEEB787078C7056D, B28C8FAD470097D4, EFF1A49B2A0B062F);
		}

		::System::Int32 GetState()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETSTATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetAnimOffsetCloud(::System::UInt32 A49D34EC4D431153, ::System::Single B0788FC8616C33A7, ::System::Single AE668B8F14D6C190)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETANIMOFFSETCLOUD_OFFSET))(this, A49D34EC4D431153, B0788FC8616C33A7, AE668B8F14D6C190);
		}

		::UnityEngine::Mesh* GetDefaultMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETDEFAULTMESH_OFFSET))(this);
		}

		::UnityEngine::Shader* GetDefaultShader(::System::Int32 B73CA5AA54814060)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETDEFAULTSHADER_OFFSET))(this, B73CA5AA54814060);
		}

		::System::Void UpdateCompute(::UnityEngine::ComputeShader* FEC71A72ABAE3913)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_UPDATECOMPUTE_OFFSET))(this, FEC71A72ABAE3913);
		}

		::System::Void UpdateProperty(::UnityEngine::Material* F1CD1F88EA7405C7, ::Il2CppArray<::UnityEngine::Vector4>* A7ABD5AB68E22807)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_UPDATEPROPERTY_OFFSET))(this, F1CD1F88EA7405C7, A7ABD5AB68E22807);
		}

		::UnityEngine::Vector3 GetAnimOffset(::System::UInt32 A49D34EC4D431153, ::System::Single B0788FC8616C33A7)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_GETANIMOFFSET_OFFSET))(this, A49D34EC4D431153, B0788FC8616C33A7);
		}

		::System::Single Remap(::System::Single EFF1A49B2A0B062F, ::System::Single FAD7142BC7D5190E, ::System::Single A6E28C015B584E48, ::System::Single B72BCDFACE3CA091, ::System::Single E9A39A4C98958086)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_REMAP_OFFSET))(this, EFF1A49B2A0B062F, FAD7142BC7D5190E, A6E28C015B584E48, B72BCDFACE3CA091, E9A39A4C98958086);
		}

		::System::Single RandomIndex(::UnityEngine::Vector2 F6BDF3851264A20F)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_RANDOMINDEX_OFFSET))(this, F6BDF3851264A20F);
		}

		::System::Int32 get_TypeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RAINDROP_GET_TYPEINDEX_OFFSET))(this);
		}
	};
}
