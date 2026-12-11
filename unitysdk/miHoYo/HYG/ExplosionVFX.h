#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3x3.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class ExplosionParticle; }
namespace miHoYo::HYG::Splines { class SplineObjectDrawer; }

#define MIHOYO_HYG_EXPLOSIONVFX_GETCAMERATRANSFORM_OFFSET UNITYSDK_OFFSET(0x88CBDC0)
#define MIHOYO_HYG_EXPLOSIONVFX_GETEXPLOSION_OFFSET UNITYSDK_OFFSET(0x88CCAC0)
#define MIHOYO_HYG_EXPLOSIONVFX_GETTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x88CB090)
#define MIHOYO_HYG_EXPLOSIONVFX_GETTARGETROTATION_OFFSET UNITYSDK_OFFSET(0x88CB500)
#define MIHOYO_HYG_EXPLOSIONVFX_GETTARGETSCALE_OFFSET UNITYSDK_OFFSET(0x88CB3F0)
#define MIHOYO_HYG_EXPLOSIONVFX_GETTEXTALPHA_OFFSET UNITYSDK_OFFSET(0x88CBA20)
#define MIHOYO_HYG_EXPLOSIONVFX_INVERSELERP_OFFSET UNITYSDK_OFFSET(0x88CC660)
#define MIHOYO_HYG_EXPLOSIONVFX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x88CC2F0)
#define MIHOYO_HYG_EXPLOSIONVFX_ONENABLE_OFFSET UNITYSDK_OFFSET(0x88CD840)
#define MIHOYO_HYG_EXPLOSIONVFX_RANDOM11_OFFSET UNITYSDK_OFFSET(0x88CCC90)
#define MIHOYO_HYG_EXPLOSIONVFX_RANDOM21_OFFSET UNITYSDK_OFFSET(0x88CC7A0)
#define MIHOYO_HYG_EXPLOSIONVFX_RANDOMONSPHERE_OFFSET UNITYSDK_OFFSET(0x88CC940)
#define MIHOYO_HYG_EXPLOSIONVFX_RESETBILLBOARDPARTICLES_OFFSET UNITYSDK_OFFSET(0x88CC420)
#define MIHOYO_HYG_EXPLOSIONVFX_RESETSATELLITETRANSFORMS_OFFSET UNITYSDK_OFFSET(0x88CC160)
#define MIHOYO_HYG_EXPLOSIONVFX_RODRIGUESROTATIONMATRIX_OFFSET UNITYSDK_OFFSET(0x88CCD70)
#define MIHOYO_HYG_EXPLOSIONVFX_RODRIGUEZROTATE_OFFSET UNITYSDK_OFFSET(0x88CDD40)
#define MIHOYO_HYG_EXPLOSIONVFX_SETUPPLANETRINGLEVEL_OFFSET UNITYSDK_OFFSET(0x88CBC10)
#define MIHOYO_HYG_EXPLOSIONVFX_UPDATEBILLBOARDPARTICLES_OFFSET UNITYSDK_OFFSET(0x88CAAC0)
#define MIHOYO_HYG_EXPLOSIONVFX_UPDATESATELLITETRANSFORMS_OFFSET UNITYSDK_OFFSET(0x88CD1E0)
#define MIHOYO_HYG_EXPLOSIONVFX_UPDATE_OFFSET UNITYSDK_OFFSET(0x88CCFB0)
#define MIHOYO_HYG_EXPLOSIONVFX__CCTOR_OFFSET UNITYSDK_OFFSET(0x88CDC50)
#define MIHOYO_HYG_EXPLOSIONVFX__CTOR_OFFSET UNITYSDK_OFFSET(0x88CC900)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExplosionVFX_TypeDefinitionIndex = 19581;

	class ExplosionVFX : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet__Explosion()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionVFX_TypeDefinitionIndex)->GetStaticField(0x5DEC, 1);
		}
		static ::System::Int32* StaticGet__ExplosionCenter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionVFX_TypeDefinitionIndex)->GetStaticField(0x5DF0, 1);
		}
		static ::System::Int32* StaticGet__ExplosionRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionVFX_TypeDefinitionIndex)->GetStaticField(0x5DF4, 1);
		}
		static ::System::Int32* StaticGet__ExplosionCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionVFX_TypeDefinitionIndex)->GetStaticField(0x5DF8, 1);
		}
		static ::System::Int32* StaticGet__GlobalAlphaFade()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionVFX_TypeDefinitionIndex)->GetStaticField(0x5DFC, 1);
		}
		static ::System::Int32* StaticGet__GlobalAlphaFadeON()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionVFX_TypeDefinitionIndex)->GetStaticField(0x5E00, 1);
		}
		static ::System::Int32* StaticGet__Transparency()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionVFX_TypeDefinitionIndex)->GetStaticField(0x5E04, 1);
		}
		static ::System::Int32* StaticGet__BaseColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionVFX_TypeDefinitionIndex)->GetStaticField(0x5E08, 1);
		}
		static ::System::Int32* StaticGet__ExplosionOn()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionVFX_TypeDefinitionIndex)->GetStaticField(0x5E0C, 1);
		}
		static ::System::Int32* StaticGet__WobbleSeed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionVFX_TypeDefinitionIndex)->GetStaticField(0x5E10, 1);
		}
		::System::Single effect; // 0x20
		::UnityEngine::Vector2 textFade; // 0x24
		::System::Int32 ringLevel; // 0x2C
		::System::Single radius; // 0x30
		::System::Single noiseScale; // 0x34
		::System::Single range; // 0x38
		::System::Single rotationMultiplier; // 0x3C
		::System::Single billboardParticleRadiusScale; // 0x40
		::System::Byte _padding0[0x4];
		::Il2CppArray<::miHoYo::HYG::ExplosionParticle*>* billboardParticles; // 0x48
		::Il2CppArray<::UnityEngine::Transform*>* satelliteTransforms; // 0x50
		::Il2CppArray<::miHoYo::HYG::Splines::SplineObjectDrawer*>* planetRings; // 0x58
		::Il2CppArray<::UnityEngine::Transform*>* _transforms; // 0x60
		::Il2CppArray<::Unity::Mathematics::float3>* _originalPosition; // 0x68
		::Il2CppArray<::Unity::Mathematics::quaternion>* _originalRotations; // 0x70
		::Il2CppArray<::Unity::Mathematics::float3>* _originalScale; // 0x78
		::Il2CppArray<::System::Boolean>* _useBillboard; // 0x80
		::Il2CppArray<::System::Int32>* _randomIds; // 0x88
		::Il2CppArray<::UnityEngine::MaterialPropertyBlock*>* _mpbs; // 0x90
		::Il2CppArray<::UnityEngine::MeshRenderer*>* _renderers; // 0x98
		::Unity::Mathematics::float3 _cameraPosition; // 0xA0
		::Unity::Mathematics::float3 _cameraForward; // 0xAC
		::System::Single _explosion; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX__CCTOR_OFFSET))();
		}

		::System::Void UpdateBillboardParticles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_UPDATEBILLBOARDPARTICLES_OFFSET))(this);
		}

		::System::Void SetupPlanetRingLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_SETUPPLANETRINGLEVEL_OFFSET))(this);
		}

		::System::Void GetCameraTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_GETCAMERATRANSFORM_OFFSET))(this);
		}

		::System::Void ResetSatelliteTransforms()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_RESETSATELLITETRANSFORMS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_ONDISABLE_OFFSET))(this);
		}

		::System::Single GetTextAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_GETTEXTALPHA_OFFSET))(this);
		}

		::System::Single InverseLerp(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_INVERSELERP_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, E195662459BB85EA);
		}

		::Unity::Mathematics::float2 Random21(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_RANDOM21_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::Unity::Mathematics::float3 RandomOnSphere(::System::Single A9C7618D29BF4DC0, ::System::Single E57B2E155DE3F5DA)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_RANDOMONSPHERE_OFFSET))(this, A9C7618D29BF4DC0, E57B2E155DE3F5DA);
		}

		::Unity::Mathematics::float3 GetTargetScale(::miHoYo::HYG::ExplosionParticle* BE06697397A5DF46)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::miHoYo::HYG::ExplosionParticle*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_GETTARGETSCALE_OFFSET))(this, BE06697397A5DF46);
		}

		::System::Single GetExplosion()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_GETEXPLOSION_OFFSET))(this);
		}

		::System::Single Random11(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_RANDOM11_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::Unity::Mathematics::float3x3 RodriguesRotationMatrix(::Unity::Mathematics::float3 FCA4B99E91E47FFB, ::System::Single AD4EACDB033CC058)
		{
			return ((::Unity::Mathematics::float3x3(*)(::PVOID, ::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_RODRIGUESROTATIONMATRIX_OFFSET))(this, FCA4B99E91E47FFB, AD4EACDB033CC058);
		}

		::System::Void ResetBillboardParticles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_RESETBILLBOARDPARTICLES_OFFSET))(this);
		}

		::Unity::Mathematics::float3 GetTargetPosition(::miHoYo::HYG::ExplosionParticle* BE06697397A5DF46, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::miHoYo::HYG::ExplosionParticle*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_GETTARGETPOSITION_OFFSET))(this, BE06697397A5DF46, A9C7618D29BF4DC0);
		}

		::Unity::Mathematics::float3x3 GetTargetRotation(::Unity::Mathematics::float3 F73FAE8127CAD413, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::Unity::Mathematics::float3x3(*)(::PVOID, ::Unity::Mathematics::float3, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_GETTARGETROTATION_OFFSET))(this, F73FAE8127CAD413, A9C7618D29BF4DC0);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_UPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_ONENABLE_OFFSET))(this);
		}

		::System::Void UpdateSatelliteTransforms()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_UPDATESATELLITETRANSFORMS_OFFSET))(this);
		}

		::Unity::Mathematics::float3 RodriguezRotate(::Unity::Mathematics::float3 EA22924C70403BEB, ::Unity::Mathematics::float3 FCA4B99E91E47FFB, ::System::Single AD4EACDB033CC058)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONVFX_RODRIGUEZROTATE_OFFSET))(this, EA22924C70403BEB, FCA4B99E91E47FFB, AD4EACDB033CC058);
		}
	};
}
