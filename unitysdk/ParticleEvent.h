#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class ParticleEvent_A7A8C218E24958D0;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine::Events { class UnityEvent; }

#define PARTICLEEVENT_AWAKE_OFFSET UNITYSDK_OFFSET(0x894EA00)
#define PARTICLEEVENT_ENSURESTOPCALLBACK_OFFSET UNITYSDK_OFFSET(0x894F230)
#define PARTICLEEVENT_GET_PARTICLEDIED_OFFSET UNITYSDK_OFFSET(0x894F220)
#define PARTICLEEVENT_GET_PARTICLESTOP_OFFSET UNITYSDK_OFFSET(0x894F210)
#define PARTICLEEVENT_GET_PARTICLEWASBORN_OFFSET UNITYSDK_OFFSET(0x894E9F0)
#define PARTICLEEVENT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x894ED10)
#define PARTICLEEVENT_ONPARTICLESYSTEMSTOPPED_OFFSET UNITYSDK_OFFSET(0x894EB80)
#define PARTICLEEVENT_RESET_OFFSET UNITYSDK_OFFSET(0x894E910)
#define PARTICLEEVENT_TRYBROADCASTPARTICLEDEATH_OFFSET UNITYSDK_OFFSET(0x894F040)
#define PARTICLEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x894EC30)

inline static constexpr unsigned int ParticleEvent_TypeDefinitionIndex = 19850;

class ParticleEvent : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::ParticleSystem* _particleSystem; // 0x20
	::System::Single _shortestTimeAlive; // 0x28
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Single>* _aliveParticlesRemainingTime; // 0x30
	::ParticleEvent_A7A8C218E24958D0* _particleWasBorn; // 0x38
	::UnityEngine::Events::UnityEvent* _particleDied; // 0x40
	::UnityEngine::Events::UnityEvent* _particleStop; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICLEEVENT__CTOR_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICLEEVENT_RESET_OFFSET))(this);
	}

	::ParticleEvent_A7A8C218E24958D0* get_particleWasBorn()
	{
		return ((::ParticleEvent_A7A8C218E24958D0*(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICLEEVENT_GET_PARTICLEWASBORN_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICLEEVENT_AWAKE_OFFSET))(this);
	}

	::System::Void OnParticleSystemStopped()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICLEEVENT_ONPARTICLESYSTEMSTOPPED_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICLEEVENT_LATEUPDATE_OFFSET))(this);
	}

	::UnityEngine::Events::UnityEvent* get_particleStop()
	{
		return ((::UnityEngine::Events::UnityEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICLEEVENT_GET_PARTICLESTOP_OFFSET))(this);
	}

	::UnityEngine::Events::UnityEvent* get_particleDied()
	{
		return ((::UnityEngine::Events::UnityEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICLEEVENT_GET_PARTICLEDIED_OFFSET))(this);
	}

	::System::Void TryBroadcastParticleDeath()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICLEEVENT_TRYBROADCASTPARTICLEDEATH_OFFSET))(this);
	}

	::System::Void EnsureStopCallback()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICLEEVENT_ENSURESTOPCALLBACK_OFFSET))(this);
	}
};
