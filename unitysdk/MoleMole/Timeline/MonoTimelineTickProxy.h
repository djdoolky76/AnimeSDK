#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class WaitForFixedUpdate; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_ALOJGBFKCPI_OFFSET UNITYSDK_OFFSET(0x17A7E020)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x17A7E6B0)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x17A7E660)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x17A7E510)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17A7E290)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_LNIKPJBLEEN_OFFSET UNITYSDK_OFFSET(0x17A7DDF0)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_MGOLCKAFMKL_OFFSET UNITYSDK_OFFSET(0x17A7E610)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_NOHKKBFHPBO_OFFSET UNITYSDK_OFFSET(0x17A7E300)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17A7E250)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17A7DE70)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x17A7E6F0)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_REFRESHTIMESCALE_OFFSET UNITYSDK_OFFSET(0x17A7E550)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_START_OFFSET UNITYSDK_OFFSET(0x17A7DD00)
#define MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x17A7E5B0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int MonoTimelineTickProxy_TypeDefinitionIndex = 58978;

	class MonoTimelineTickProxy : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean isFixedUpdate; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single GKLKFKFMECH; // 0x1C
		::System::Single CAJBOHPHCME; // 0x20
		::System::Single time; // 0x24
		::System::Boolean isPlaying; // 0x28
		::System::Byte _padding1[0x7];
		::UnityEngine::Playables::PlayableDirector* OIAMPNIFPEA; // 0x30
		::Il2CppArray<::UnityEngine::ParticleSystem*>* HGCKNJILNOL; // 0x38
		::UnityEngine::WaitForFixedUpdate* NOPDNLEFLGM; // 0x40
		::UnityEngine::Coroutine* JNDMIEEMLKL; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_START_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_LATEUPDATE_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void RefreshTimeScale(::System::Single FFBEMMAGDLF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_REFRESHTIMESCALE_OFFSET))(this, FFBEMMAGDLF);
		}

		::System::Void ALOJGBFKCPI(::System::Single DDBIAEHDNJE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_ALOJGBFKCPI_OFFSET))(this, DDBIAEHDNJE);
		}

		::System::Void MGOLCKAFMKL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_MGOLCKAFMKL_OFFSET))(this);
		}

		::System::Void NOHKKBFHPBO(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_NOHKKBFHPBO_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void FCAKOEMNKAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_FCAKOEMNKAL_OFFSET))(this);
		}

		::System::Collections::IEnumerator* LNIKPJBLEEN()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_LNIKPJBLEEN_OFFSET))(this);
		}

		::System::Void BHKNLJBKEEP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_BHKNLJBKEEP_OFFSET))(this);
		}

		::System::Void PCNFEKCBABM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONOTIMELINETICKPROXY_PCNFEKCBABM_OFFSET))(this);
		}
	};
}
