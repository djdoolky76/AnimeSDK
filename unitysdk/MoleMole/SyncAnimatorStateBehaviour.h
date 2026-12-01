#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/OdinInspector/SerializedStateMachineBehaviour.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

namespace MoleMole { class SyncAnimatorStateBehaviourTarget; }
namespace System { class Object; }
namespace UnityEngine { class Animator; }

#define MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_CKJBOEAMDBM_OFFSET UNITYSDK_OFFSET(0x1CA14650)
#define MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_FHLBJHIOMIH_OFFSET UNITYSDK_OFFSET(0x1CA14890)
#define MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_GET_SYNCTOANIMATORS_OFFSET UNITYSDK_OFFSET(0x1CA13C80)
#define MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1CA14000)
#define MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_JFPNABPMPMF_OFFSET UNITYSDK_OFFSET(0x1CA148A0)
#define MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_OMGHLKPLJAB_OFFSET UNITYSDK_OFFSET(0x1CA145B0)
#define MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0x1CA13E00)
#define MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1CA14250)
#define MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA14830)

namespace MoleMole
{
	inline static constexpr unsigned int SyncAnimatorStateBehaviour_TypeDefinitionIndex = 45965;

	class SyncAnimatorStateBehaviour : public ::Sirenix::OdinInspector::SerializedStateMachineBehaviour
	{
	public:
		::System::Boolean Initialized; // 0x58
		::System::Byte _padding0[0x7];
		::MoleMole::SyncAnimatorStateBehaviourTarget* SyncAnimatorTarget; // 0x60
		::Il2CppArray<::System::Object*>* SyncParamStates; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Animator*>* get_SyncToAnimators()
		{
			return ((::Il2CppArray<::UnityEngine::Animator*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_GET_SYNCTOANIMATORS_OFFSET))(this);
		}

		::System::Void OnStateEnter(::UnityEngine::Animator* OMAKEFHEICM, ::UnityEngine::AnimatorStateInfo BMLLBADCMNF, ::System::Int32 JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_ONSTATEENTER_OFFSET))(this, OMAKEFHEICM, BMLLBADCMNF, JBBBJHEDGJC);
		}

		::System::Void OnStateUpdate(::UnityEngine::Animator* OMAKEFHEICM, ::UnityEngine::AnimatorStateInfo BMLLBADCMNF, ::System::Int32 JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_ONSTATEUPDATE_OFFSET))(this, OMAKEFHEICM, BMLLBADCMNF, JBBBJHEDGJC);
		}

		::System::Void CKJBOEAMDBM(::UnityEngine::Animator* KBOLAOHHOPB, ::UnityEngine::Animator* KDGLIEKCDJB, ::Il2CppArray<::System::Object*>* LHDCABFLHOM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::Animator*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_CKJBOEAMDBM_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB, LHDCABFLHOM);
		}

		::System::Void FHLBJHIOMIH(::UnityEngine::Animator* JHCNJMPAMGC, ::UnityEngine::AnimatorStateInfo HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_FHLBJHIOMIH_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void JFPNABPMPMF(::UnityEngine::Animator* JHCNJMPAMGC, ::UnityEngine::AnimatorStateInfo HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_JFPNABPMPMF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void ILENMDENOMI(::UnityEngine::Animator* OMAKEFHEICM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_ILENMDENOMI_OFFSET))(this, OMAKEFHEICM);
		}

		::System::Boolean OMGHLKPLJAB(::System::Int32 JAJFGHNKLGM, ::Il2CppArray<::System::Object*>*& LHDCABFLHOM)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Object*>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_SYNCANIMATORSTATEBEHAVIOUR_OMGHLKPLJAB_OFFSET))(this, JAJFGHNKLGM, LHDCABFLHOM);
		}
	};
}
