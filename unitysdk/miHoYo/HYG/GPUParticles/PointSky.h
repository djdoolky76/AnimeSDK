#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/BaseSetting.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/PointSky_Axis.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/PointSky_FadeMode.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/PointSky_State.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }

#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETANIMOFFSETCLOUD_OFFSET UNITYSDK_OFFSET(0x8BEF1E0)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETANIMOFFSET_OFFSET UNITYSDK_OFFSET(0x8BEEFB0)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x8BEED30)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETDEFAULTMESH_OFFSET UNITYSDK_OFFSET(0x8BEFD00)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x8BEF690)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETSTATE_OFFSET UNITYSDK_OFFSET(0x8BEF5F0)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x8BEEDD0)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x8BEFCF0)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_RANDOMINDEX_OFFSET UNITYSDK_OFFSET(0x8BEF510)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_REMAP_OFFSET UNITYSDK_OFFSET(0x8BEEE00)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_SMOOTHSTEP01_OFFSET UNITYSDK_OFFSET(0x8BEEBF0)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_UPDATECOMPUTE_OFFSET UNITYSDK_OFFSET(0x8BEFA90)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x8BEF730)
#define MIHOYO_HYG_GPUPARTICLES_POINTSKY__CTOR_OFFSET UNITYSDK_OFFSET(0x8BEEF50)

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int PointSky_TypeDefinitionIndex = 20813;

	class PointSky : public ::miHoYo::HYG::GPUParticles::BaseSetting
	{
	public:
		::System::Single culledBoundScale; // 0x10
		::System::Boolean enableTOD; // 0x14
		::System::Boolean enableTODTime; // 0x15
		::System::Boolean enableGlobalTexture; // 0x16
		::System::Byte _padding0[0x1];
		::System::Single boundsFade; // 0x18
		::System::Single alphaClipThreshold; // 0x1C
		::System::Single lifetime; // 0x20
		::System::Boolean enableTwinkle; // 0x24
		::System::Byte _padding1[0x3];
		::System::Single twinkleSpeed; // 0x28
		::System::Boolean enableTwinkleScale; // 0x2C
		::System::Byte _padding2[0x3];
		::System::Single twinkleScaleSpeed; // 0x30
		::System::Boolean enableTwinkleAlpha; // 0x34
		::System::Byte _padding3[0x3];
		::System::Single twinkleAlphaSpeed; // 0x38
		::miHoYo::HYG::GPUParticles::PointSky_State startState; // 0x3C
		::System::Single noise; // 0x40
		::UnityEngine::Vector3 gravity; // 0x44
		::System::Single simualtionSpeed; // 0x50
		::miHoYo::HYG::GPUParticles::PointSky_Axis angularAxis; // 0x54
		::System::Single angularSpeed; // 0x58
		::System::Boolean enableFade; // 0x5C
		::System::Byte _padding4[0x3];
		::miHoYo::HYG::GPUParticles::PointSky_FadeMode _FadeMode; // 0x60
		::System::Single _SurfaceDepthFade; // 0x64
		::System::Single _CameraDepthFadeRange; // 0x68
		::System::Single _CameraDepthFadeOffset; // 0x6C
		::System::Single currentTime; // 0x70
		::System::Single lastTime; // 0x74
		::System::Int32 loopCount; // 0x78
		::System::Single allAlphaFade; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY__CTOR_OFFSET))(this);
		}

		::System::Single Smoothstep01(::System::Single BEEB787078C7056D, ::System::Single B28C8FAD470097D4, ::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_SMOOTHSTEP01_OFFSET))(this, BEEB787078C7056D, B28C8FAD470097D4, EFF1A49B2A0B062F);
		}

		::UnityEngine::ComputeShader* GetComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETCOMPUTESHADER_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_GET_NAME_OFFSET))(this);
		}

		::System::Single Remap(::System::Single EFF1A49B2A0B062F, ::System::Single FAD7142BC7D5190E, ::System::Single A6E28C015B584E48, ::System::Single B72BCDFACE3CA091, ::System::Single E9A39A4C98958086)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_REMAP_OFFSET))(this, EFF1A49B2A0B062F, FAD7142BC7D5190E, A6E28C015B584E48, B72BCDFACE3CA091, E9A39A4C98958086);
		}

		::UnityEngine::Vector3 GetAnimOffset(::System::UInt32 A49D34EC4D431153, ::System::Single B0788FC8616C33A7)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETANIMOFFSET_OFFSET))(this, A49D34EC4D431153, B0788FC8616C33A7);
		}

		::UnityEngine::Vector3 GetAnimOffsetCloud(::System::UInt32 A49D34EC4D431153, ::System::Single B0788FC8616C33A7, ::System::Single AE668B8F14D6C190)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETANIMOFFSETCLOUD_OFFSET))(this, A49D34EC4D431153, B0788FC8616C33A7, AE668B8F14D6C190);
		}

		::System::Int32 GetState()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETSTATE_OFFSET))(this);
		}

		::UnityEngine::Shader* GetDefaultShader(::System::Int32 B73CA5AA54814060)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETDEFAULTSHADER_OFFSET))(this, B73CA5AA54814060);
		}

		::System::Void UpdateProperty(::UnityEngine::Material* F1CD1F88EA7405C7, ::Il2CppArray<::UnityEngine::Vector4>* A7ABD5AB68E22807)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_UPDATEPROPERTY_OFFSET))(this, F1CD1F88EA7405C7, A7ABD5AB68E22807);
		}

		::System::Void UpdateCompute(::UnityEngine::ComputeShader* FEC71A72ABAE3913)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_UPDATECOMPUTE_OFFSET))(this, FEC71A72ABAE3913);
		}

		::System::Single RandomIndex(::UnityEngine::Vector2 F6BDF3851264A20F)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_RANDOMINDEX_OFFSET))(this, F6BDF3851264A20F);
		}

		::System::Int32 get_TypeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_GET_TYPEINDEX_OFFSET))(this);
		}

		::UnityEngine::Mesh* GetDefaultMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_POINTSKY_GETDEFAULTMESH_OFFSET))(this);
		}
	};
}
