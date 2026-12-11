#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/AnimatorClipInfo.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }

#define MIHOYO_HYG_UIANIMATORHELPER_AWAKE_OFFSET UNITYSDK_OFFSET(0xB9DFA00)
#define MIHOYO_HYG_UIANIMATORHELPER_CLEARCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9DEA30)
#define MIHOYO_HYG_UIANIMATORHELPER_EXECUTEPENDINGCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9DE820)
#define MIHOYO_HYG_UIANIMATORHELPER_GETANIMATOR_OFFSET UNITYSDK_OFFSET(0xB9DED20)
#define MIHOYO_HYG_UIANIMATORHELPER_GETCACHEDHASH_OFFSET UNITYSDK_OFFSET(0xB9DE680)
#define MIHOYO_HYG_UIANIMATORHELPER_GETCURRENTANIMATIONCLIP_OFFSET UNITYSDK_OFFSET(0xB9DEDC0)
#define MIHOYO_HYG_UIANIMATORHELPER_GETCURRENTANIMATORCLIPINFOS_OFFSET UNITYSDK_OFFSET(0xB9DEBB0)
#define MIHOYO_HYG_UIANIMATORHELPER_GETSTATENAME_OFFSET UNITYSDK_OFFSET(0xB9DF3B0)
#define MIHOYO_HYG_UIANIMATORHELPER_ONANIMATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0xB9DF1A0)
#define MIHOYO_HYG_UIANIMATORHELPER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB9DF880)
#define MIHOYO_HYG_UIANIMATORHELPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB9DF5F0)
#define MIHOYO_HYG_UIANIMATORHELPER_RESET_OFFSET UNITYSDK_OFFSET(0xB9DF740)
#define MIHOYO_HYG_UIANIMATORHELPER_SETANIMATORSPEED_OFFSET UNITYSDK_OFFSET(0xB9DEAE0)
#define MIHOYO_HYG_UIANIMATORHELPER_SETTRIGGERWITHCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9DE370)
#define MIHOYO_HYG_UIANIMATORHELPER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB9DEF20)
#define MIHOYO_HYG_UIANIMATORHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB9DF820)
#define MIHOYO_HYG_UIANIMATORHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xB9DF9E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UIAnimatorHelper_TypeDefinitionIndex = 1105;

	class UIAnimatorHelper : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet__hashCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIAnimatorHelper_TypeDefinitionIndex)->GetStaticField(0xCDD8, 2);
		}
		::UnityEngine::Animator* animator; // 0x20
		::System::Action* _currentCallback; // 0x28
		::System::Int32 _targetStateHash; // 0x30
		::System::Int32 _lastStateHash; // 0x34
		::System::Boolean _executeCallbackOnDisable; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER__CTOR_OFFSET))(this);
		}

		::System::Void SetTriggerWithCallback(::System::String* E885E94D3A77BBD2, ::System::Action* AC076349D84DE1D2, ::System::Boolean BDCB16B92FF431CD, ::System::Boolean BD827A873740FBF0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_SETTRIGGERWITHCALLBACK_OFFSET))(this, E885E94D3A77BBD2, AC076349D84DE1D2, BDCB16B92FF431CD, BD827A873740FBF0);
		}

		::System::Void SetAnimatorSpeed(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_SETANIMATORSPEED_OFFSET))(this, F117D6EABE60D695);
		}

		::Il2CppArray<::UnityEngine::AnimatorClipInfo>* GetCurrentAnimatorClipInfos(::System::Int32 A36488E77C18A162)
		{
			return ((::Il2CppArray<::UnityEngine::AnimatorClipInfo>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_GETCURRENTANIMATORCLIPINFOS_OFFSET))(this, A36488E77C18A162);
		}

		::UnityEngine::Animator* GetAnimator()
		{
			return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_GETANIMATOR_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* GetCurrentAnimationClip(::System::Int32 A36488E77C18A162)
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_GETCURRENTANIMATIONCLIP_OFFSET))(this, A36488E77C18A162);
		}

		::System::Void ExecutePendingCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_EXECUTEPENDINGCALLBACK_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_UPDATE_OFFSET))(this);
		}

		static ::System::Int32 GetCachedHash(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_GETCACHEDHASH_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::String* GetStateName(::System::Int32 B74638374181DD32)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_GETSTATENAME_OFFSET))(this, B74638374181DD32);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_ONENABLE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_RESET_OFFSET))(this);
		}

		::System::Void ClearCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_CLEARCALLBACK_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_AWAKE_OFFSET))(this);
		}

		::System::Void OnAnimationCompleted(::System::Int32 B74638374181DD32)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIANIMATORHELPER_ONANIMATIONCOMPLETED_OFFSET))(this, B74638374181DD32);
		}
	};
}
