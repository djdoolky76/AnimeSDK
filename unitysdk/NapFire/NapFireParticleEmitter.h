#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireEmitterShape.h"
#include "unitysdk/NapFire/NapFireParticleEmitter_EmissionShape.h"
#include "unitysdk/NapFire/NapFireParticleEmitter_RenderingMode.h"
#include "unitysdk/NapFire/NapFireTool.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace NapFire { class NapFireBakedSdfAsset; }
namespace NapFire { class NapFireSkinnedMeshSource; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Texture2D; }

#define NAPFIRE_NAPFIREPARTICLEEMITTER_PACK_1_OFFSET UNITYSDK_OFFSET(0x1D748740)
#define NAPFIRE_NAPFIREPARTICLEEMITTER_PACK_OFFSET UNITYSDK_OFFSET(0x1D74CB20)
#define NAPFIRE_NAPFIREPARTICLEEMITTER_PAIR_OFFSET UNITYSDK_OFFSET(0x1D74CB60)
#define NAPFIRE_NAPFIREPARTICLEEMITTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D74CBE0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireParticleEmitter_TypeDefinitionIndex = 18113;

	class NapFireParticleEmitter : public ::NapFire::NapFireTool
	{
	public:
		::NapFire::NapFireParticleEmitter_EmissionShape ShapeSource; // 0x18
		::System::Byte _padding0[0x4];
		::NapFire::NapFireSkinnedMeshSource* SkinnedSurface; // 0x20
		::NapFire::NapFireBakedSdfAsset* BakedSdf; // 0x28
		::System::Single BakedScale; // 0x30
		::System::Single SurfaceDistance; // 0x34
		::NapFire::NapFireEmitterShape Shape; // 0x38
		::System::Single EmitedParticlesPerFrame; // 0x3C
		::System::Int32 Lifetime; // 0x40
		::System::Single LifetimeRandomness; // 0x44
		::System::Boolean Renderable; // 0x48
		::System::Byte _padding1[0x3];
		::NapFire::NapFireParticleEmitter_RenderingMode RenderMode; // 0x4C
		::UnityEngine::Texture2D* ParticleSprite; // 0x50
		::System::Single BaseSize; // 0x58
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* ParticleSize; // 0x60
		::UnityEngine::Gradient* ParticleColor; // 0x68
		::System::Single ParticleMotionBlur; // 0x70
		::System::Single ParticleBrightness; // 0x74
		::System::Single ParticleColorOscillationAmount; // 0x78
		::System::Single ParticleColorOscillationFrequency; // 0x7C
		::System::Single ParticleSizeOscillationAmount; // 0x80
		::System::Single ParticleSizeOscillationFrequency; // 0x84
		::System::Boolean AddImpulse; // 0x88
		::System::Boolean WorldSpaceImpulse; // 0x89
		::System::Byte _padding3[0x2];
		::System::Single GravityScale; // 0x8C
		::UnityEngine::Vector3 ImpulseDirection; // 0x90
		::System::Single ImpulseSpreadAngle; // 0x9C
		::System::Single ParticleMass; // 0xA0
		::System::Single MassRandomize; // 0xA4
		::System::Single ImpulseInitialVelocity; // 0xA8
		::System::Boolean EmissionEnabled; // 0xAC
		::System::Byte _padding4[0x3];
		::UnityEngine::Color SmokeColor; // 0xB0
		::UnityEngine::AnimationCurve* SmokeDensity; // 0xC0
		::UnityEngine::AnimationCurve* Temperature; // 0xC8
		::UnityEngine::AnimationCurve* Fuel; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLEEMITTER__CTOR_OFFSET))(this);
		}

		::System::Void Pack(::UnityEngine::Vector4& data0, ::UnityEngine::Vector4& data1, ::UnityEngine::Vector4& data2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLEEMITTER_PACK_OFFSET))(this, data0, data1, data2);
		}

		::System::Void Pack_1(::UnityEngine::Vector3 impulseDirection, ::UnityEngine::Vector4& data0, ::UnityEngine::Vector4& data1, ::UnityEngine::Vector4& data2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLEEMITTER_PACK_1_OFFSET))(this, impulseDirection, data0, data1, data2);
		}

		static ::System::Single Pair(::System::Single a, ::System::Single b)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLEEMITTER_PAIR_OFFSET))(a, b);
		}
	};
}
