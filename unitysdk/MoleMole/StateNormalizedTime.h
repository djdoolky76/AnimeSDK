#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/StateMachineBehaviour.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class DKDEPLEBEDP;
namespace UnityEngine { class Animator; }

#define MOLEMOLE_STATENORMALIZEDTIME_EJGECHOICEB_OFFSET UNITYSDK_OFFSET(0x1B444740)
#define MOLEMOLE_STATENORMALIZEDTIME_FHLBJHIOMIH_OFFSET UNITYSDK_OFFSET(0x1B445620)
#define MOLEMOLE_STATENORMALIZEDTIME_FJHKCDGMMKB_OFFSET UNITYSDK_OFFSET(0x1B444F30)
#define MOLEMOLE_STATENORMALIZEDTIME_JFPNABPMPMF_OFFSET UNITYSDK_OFFSET(0x1B445630)
#define MOLEMOLE_STATENORMALIZEDTIME_KOBEKNACEAD_OFFSET UNITYSDK_OFFSET(0x1B444A70)
#define MOLEMOLE_STATENORMALIZEDTIME_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0x1B4443D0)
#define MOLEMOLE_STATENORMALIZEDTIME_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1B444EA0)
#define MOLEMOLE_STATENORMALIZEDTIME__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B4455B0)
#define MOLEMOLE_STATENORMALIZEDTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x1B445550)

namespace MoleMole
{
	inline static constexpr unsigned int StateNormalizedTime_TypeDefinitionIndex = 69505;

	class StateNormalizedTime : public ::UnityEngine::StateMachineBehaviour
	{
	public:
		static ::System::Int32* StaticGet_frameCountParamHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(StateNormalizedTime_TypeDefinitionIndex)->GetStaticField(0x12FA0);
		}
		static ::System::Int32* StaticGet_normalizedTimeParamHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(StateNormalizedTime_TypeDefinitionIndex)->GetStaticField(0x12FA4);
		}
		::DKDEPLEBEDP* cachedAnimatorComponent; // 0x18
		::System::Boolean paramHashInitialize; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single cachedTotalFrameCount; // 0x24
		::System::Int32 cachedAnimatorHash; // 0x28
		::System::Int32 cachedShortNameHash; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATENORMALIZEDTIME__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_STATENORMALIZEDTIME__CCTOR_OFFSET))();
		}

		::System::Void OnStateEnter(::UnityEngine::Animator* OMAKEFHEICM, ::UnityEngine::AnimatorStateInfo BMLLBADCMNF, ::System::Int32 JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_STATENORMALIZEDTIME_ONSTATEENTER_OFFSET))(this, OMAKEFHEICM, BMLLBADCMNF, JBBBJHEDGJC);
		}

		::System::Void OnStateUpdate(::UnityEngine::Animator* OMAKEFHEICM, ::UnityEngine::AnimatorStateInfo BMLLBADCMNF, ::System::Int32 JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_STATENORMALIZEDTIME_ONSTATEUPDATE_OFFSET))(this, OMAKEFHEICM, BMLLBADCMNF, JBBBJHEDGJC);
		}

		::System::Void KOBEKNACEAD(::DKDEPLEBEDP* MJBGFEIAHBP, ::UnityEngine::Animator* OMAKEFHEICM, ::UnityEngine::AnimatorStateInfo BMLLBADCMNF, ::System::Int32 JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::DKDEPLEBEDP*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_STATENORMALIZEDTIME_KOBEKNACEAD_OFFSET))(this, MJBGFEIAHBP, OMAKEFHEICM, BMLLBADCMNF, JBBBJHEDGJC);
		}

		::System::Boolean EJGECHOICEB(::UnityEngine::Animator* OMAKEFHEICM, ::DKDEPLEBEDP*& MJBGFEIAHBP)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animator*, ::DKDEPLEBEDP*&))((::PBYTE)hIl2Cpp + MOLEMOLE_STATENORMALIZEDTIME_EJGECHOICEB_OFFSET))(this, OMAKEFHEICM, MJBGFEIAHBP);
		}

		::System::Void FHLBJHIOMIH(::UnityEngine::Animator* JHCNJMPAMGC, ::UnityEngine::AnimatorStateInfo HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_STATENORMALIZEDTIME_FHLBJHIOMIH_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void JFPNABPMPMF(::UnityEngine::Animator* JHCNJMPAMGC, ::UnityEngine::AnimatorStateInfo HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_STATENORMALIZEDTIME_JFPNABPMPMF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void FJHKCDGMMKB(::UnityEngine::Animator* OMAKEFHEICM, ::UnityEngine::AnimatorStateInfo& BMLLBADCMNF, ::System::Int32 JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo&, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_STATENORMALIZEDTIME_FJHKCDGMMKB_OFFSET))(this, OMAKEFHEICM, BMLLBADCMNF, JBBBJHEDGJC);
		}
	};
}
