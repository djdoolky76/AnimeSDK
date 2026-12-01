#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace NapFire { class NapFireEmitter; }
namespace NapFire { class NapFireForceField; }
namespace NapFire { class NapFireParticleEmitter; }
namespace NapFire { class NapFireVoid; }
namespace NapFire { class NapFireVolume; }
namespace System { class Object; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class Light; }
namespace UnityEngine::Events { class UnityEvent; }

#define NAPFIRE_NAPFIREEXPLOSION_AFTERSTEP_OFFSET UNITYSDK_OFFSET(0x1D741110)
#define NAPFIRE_NAPFIREEXPLOSION_BEFORESTEP_OFFSET UNITYSDK_OFFSET(0x1D73F930)
#define NAPFIRE_NAPFIREEXPLOSION_ENVELOPE_OFFSET UNITYSDK_OFFSET(0x1D73F8E0)
#define NAPFIRE_NAPFIREEXPLOSION_GET_ELAPSED_OFFSET UNITYSDK_OFFSET(0x1D73D7D0)
#define NAPFIRE_NAPFIREEXPLOSION_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x1D73D7B0)
#define NAPFIRE_NAPFIREEXPLOSION_GET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x1D73D7F0)
#define NAPFIRE_NAPFIREEXPLOSION_LOCALRADIUS_OFFSET UNITYSDK_OFFSET(0x1D73F740)
#define NAPFIRE_NAPFIREEXPLOSION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D73EB80)
#define NAPFIRE_NAPFIREEXPLOSION_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1D73D830)
#define NAPFIRE_NAPFIREEXPLOSION_PLAY_OFFSET UNITYSDK_OFFSET(0x1D73DB50)
#define NAPFIRE_NAPFIREEXPLOSION_RESETDISSIPATION_OFFSET UNITYSDK_OFFSET(0x1D73ED00)
#define NAPFIRE_NAPFIREEXPLOSION_SET_ELAPSED_OFFSET UNITYSDK_OFFSET(0x1D73D7E0)
#define NAPFIRE_NAPFIREEXPLOSION_SET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x1D73D7C0)
#define NAPFIRE_NAPFIREEXPLOSION_STOPEMISSION_OFFSET UNITYSDK_OFFSET(0x1D73E3F0)
#define NAPFIRE_NAPFIREEXPLOSION_STOP_OFFSET UNITYSDK_OFFSET(0x1D73F720)
#define NAPFIRE_NAPFIREEXPLOSION_SUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x1D73D880)
#define NAPFIRE_NAPFIREEXPLOSION_UNSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x1D73EE50)
#define NAPFIRE_NAPFIREEXPLOSION__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7412E0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireExplosion_TypeDefinitionIndex = 18109;

	class NapFireExplosion : public ::UnityEngine::MonoBehaviour
	{
	public:
		::NapFire::NapFireVolume* Volume; // 0x18
		::NapFire::NapFireEmitter* Source; // 0x20
		::NapFire::NapFireForceField* RadialForce; // 0x28
		::NapFire::NapFireVoid* PressureSource; // 0x30
		::NapFire::NapFireForceField* RollForce; // 0x38
		::NapFire::NapFireVoid* DissipationRegion; // 0x40
		::NapFire::NapFireParticleEmitter* Particles; // 0x48
		::UnityEngine::Light* FlashLight; // 0x50
		::Il2CppArray<::System::Object*>* Lobes; // 0x58
		::System::Boolean PlayOnEnable; // 0x60
		::System::Boolean ClearOnPlay; // 0x61
		::System::Boolean PauseWhenFinished; // 0x62
		::System::Byte _padding0[0x1];
		::System::Single Duration; // 0x64
		::UnityEngine::Events::UnityEvent* Completed; // 0x68
		::System::Single EmissionDuration; // 0x70
		::System::Single SourceRadius; // 0x74
		::System::Single Smoke; // 0x78
		::System::Single Fuel; // 0x7C
		::System::Single Temperature; // 0x80
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* EmissionEnvelope; // 0x88
		::UnityEngine::AnimationCurve* RadiusEnvelope; // 0x90
		::System::Single BlastDuration; // 0x98
		::System::Single BlastRadius; // 0x9C
		::System::Single RadialStrength; // 0xA0
		::System::Single Pressure; // 0xA4
		::UnityEngine::AnimationCurve* BlastEnvelope; // 0xA8
		::System::Single RollDelay; // 0xB0
		::System::Single RollDuration; // 0xB4
		::System::Single RollStrength; // 0xB8
		::System::Single RollRadius; // 0xBC
		::System::Single RollHeightRatio; // 0xC0
		::System::Single RollExpansionSpeed; // 0xC4
		::System::Single RollRiseSpeed; // 0xC8
		::System::Single RollHeightOffset; // 0xCC
		::UnityEngine::AnimationCurve* RollEnvelope; // 0xD0
		::System::Single DissipationStart; // 0xD8
		::System::Single DissipationRamp; // 0xDC
		::System::Single DissipationHalfLife; // 0xE0
		::System::Int32 ParticleBurstCount; // 0xE4
		::System::Single FlashDuration; // 0xE8
		::System::Single FlashIntensity; // 0xEC
		::System::Boolean _IsPlaying_k__BackingField; // 0xF0
		::System::Byte _padding2[0x3];
		::System::Single _Elapsed_k__BackingField; // 0xF4
		::NapFire::NapFireVolume* subscribedVolume; // 0xF8
		::System::Boolean particleBurstPending; // 0x100

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_GET_ISPLAYING_OFFSET))(this);
		}

		::System::Void set_IsPlaying(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_SET_ISPLAYING_OFFSET))(this, value);
		}

		::System::Single get_Elapsed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_GET_ELAPSED_OFFSET))(this);
		}

		::System::Void set_Elapsed(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_SET_ELAPSED_OFFSET))(this, value);
		}

		::System::Single get_NormalizedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_GET_NORMALIZEDTIME_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_ONDISABLE_OFFSET))(this);
		}

		::System::Void Subscribe()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_SUBSCRIBE_OFFSET))(this);
		}

		::System::Void Unsubscribe()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_UNSUBSCRIBE_OFFSET))(this);
		}

		::System::Boolean Play()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_PLAY_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_STOP_OFFSET))(this);
		}

		static ::System::Single LocalRadius(::UnityEngine::Component* tool, ::System::Single worldRadius)
		{
			return ((::System::Single(*)(::UnityEngine::Component*, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_LOCALRADIUS_OFFSET))(tool, worldRadius);
		}

		static ::System::Single Envelope(::UnityEngine::AnimationCurve* curve, ::System::Single t)
		{
			return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_ENVELOPE_OFFSET))(curve, t);
		}

		::System::Void BeforeStep(::System::Single seconds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_BEFORESTEP_OFFSET))(this, seconds);
		}

		::System::Void AfterStep(::System::Single seconds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_AFTERSTEP_OFFSET))(this, seconds);
		}

		::System::Void StopEmission()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_STOPEMISSION_OFFSET))(this);
		}

		::System::Void ResetDissipation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_RESETDISSIPATION_OFFSET))(this);
		}
	};
}
