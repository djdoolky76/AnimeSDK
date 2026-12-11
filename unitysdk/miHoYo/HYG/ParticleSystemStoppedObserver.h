#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class ParticleSystem; }

#define MIHOYO_HYG_PARTICLESYSTEMSTOPPEDOBSERVER_ADD_PARTICLESYSTEMSTOPPED_OFFSET UNITYSDK_OFFSET(0xA88C600)
#define MIHOYO_HYG_PARTICLESYSTEMSTOPPEDOBSERVER_AWAKE_OFFSET UNITYSDK_OFFSET(0xA88C690)
#define MIHOYO_HYG_PARTICLESYSTEMSTOPPEDOBSERVER_ONPARTICLESYSTEMSTOPPED_OFFSET UNITYSDK_OFFSET(0xA88C540)
#define MIHOYO_HYG_PARTICLESYSTEMSTOPPEDOBSERVER_REMOVE_PARTICLESYSTEMSTOPPED_OFFSET UNITYSDK_OFFSET(0xA88C4B0)
#define MIHOYO_HYG_PARTICLESYSTEMSTOPPEDOBSERVER__CTOR_OFFSET UNITYSDK_OFFSET(0xA88C490)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParticleSystemStoppedObserver_TypeDefinitionIndex = 3375;

	class ParticleSystemStoppedObserver : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action_1<::UnityEngine::ParticleSystem*>* ParticleSystemStopped; // 0x20
		::UnityEngine::ParticleSystem* _particleSystem; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLESYSTEMSTOPPEDOBSERVER__CTOR_OFFSET))(this);
		}

		::System::Void remove_ParticleSystemStopped(::System::Action_1<::UnityEngine::ParticleSystem*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLESYSTEMSTOPPEDOBSERVER_REMOVE_PARTICLESYSTEMSTOPPED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnParticleSystemStopped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLESYSTEMSTOPPEDOBSERVER_ONPARTICLESYSTEMSTOPPED_OFFSET))(this);
		}

		::System::Void add_ParticleSystemStopped(::System::Action_1<::UnityEngine::ParticleSystem*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLESYSTEMSTOPPEDOBSERVER_ADD_PARTICLESYSTEMSTOPPED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLESYSTEMSTOPPEDOBSERVER_AWAKE_OFFSET))(this);
		}
	};
}
