#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/TypewriterCore_DisappearanceOrientation.h"
#include "unitysdk/Febucci/UI/Core/TypewriterCore_StartTypewriterMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Febucci::UI::Core { class CharacterEvent; }
namespace Febucci::UI::Core { class MessageEvent; }
namespace Febucci::UI::Core { class TAnimCore; }
namespace Febucci::UI::Core { class TypingInfo; }
namespace Febucci::UI::Core::Parsing { class ActionMarker; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine::Events { class UnityEvent; }

#define FEBUCCI_UI_CORE_TYPEWRITERCORE_GETDELTATIME_OFFSET UNITYSDK_OFFSET(0xD98F6C0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_GETWAITDISAPPEARANCETIMEOF_OFFSET UNITYSDK_OFFSET(0xD98FA70)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_ISBASEINSIDEROUTINE_OFFSET UNITYSDK_OFFSET(0xD98FD90)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_ISHIDINGTEXT_OFFSET UNITYSDK_OFFSET(0xD98FA60)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_ISSHOWINGTEXT_OFFSET UNITYSDK_OFFSET(0xD98FDB0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_TEXTANIMATOR_OFFSET UNITYSDK_OFFSET(0xD98DA90)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_TEXTANIMATOR_OFFSET UNITYSDK_OFFSET(0xD98F5B0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_TYPEWRITERPLAYERSPEED_OFFSET UNITYSDK_OFFSET(0xD98FD80)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_WANTSTOSKIP_OFFSET UNITYSDK_OFFSET(0xD98F470)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_HIDETEXTROUTINE_OFFSET UNITYSDK_OFFSET(0xD98F550)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD98FDC0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD98F710)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_SETTYPEWRITERSPEED_OFFSET UNITYSDK_OFFSET(0xD98F150)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_SET_ISHIDINGTEXT_OFFSET UNITYSDK_OFFSET(0xD98FDA0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_SET_ISSHOWINGTEXT_OFFSET UNITYSDK_OFFSET(0xD98F940)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_SET_TYPEWRITERPLAYERSPEED_OFFSET UNITYSDK_OFFSET(0xD98F3F0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_SET_WANTSTOSKIP_OFFSET UNITYSDK_OFFSET(0xD98F4A0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_SHOWTEXTROUTINE_OFFSET UNITYSDK_OFFSET(0xD98F410)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_SHOWTEXT_OFFSET UNITYSDK_OFFSET(0xD990040)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_SHUFFLEARRAY_OFFSET UNITYSDK_OFFSET(0xD98F5C0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_SKIPTYPEWRITER_OFFSET UNITYSDK_OFFSET(0xD98F4B0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_STARTDISAPPEARINGTEXT_OFFSET UNITYSDK_OFFSET(0xD98FCD0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_STARTSHOWINGTEXT_OFFSET UNITYSDK_OFFSET(0xD98F730)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_STOPDISAPPEARINGTEXT_OFFSET UNITYSDK_OFFSET(0xD98F300)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_STOPSHOWINGTEXT_OFFSET UNITYSDK_OFFSET(0xD98FDD0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_TRIGGEREVENTSBEFOREACTION_OFFSET UNITYSDK_OFFSET(0xD98FA90)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_TRIGGEREVENTSUNTIL_OFFSET UNITYSDK_OFFSET(0xD98F1B0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_TRIGGERREMAININGEVENTS_OFFSET UNITYSDK_OFFSET(0xD98F3E0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE_TRIGGERVISIBLEEVENTS_OFFSET UNITYSDK_OFFSET(0xD98F180)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98DE80)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__SKIPTYPEWRITER_G__SETVISIBILITYWITHOVERFLOW_20_0_OFFSET UNITYSDK_OFFSET(0xD98F950)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int TypewriterCore_TypeDefinitionIndex = 60098;

	class TypewriterCore : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Febucci::UI::Core::TAnimCore* _textAnimator; // 0x20
		::System::Boolean useTypeWriter; // 0x28
		::System::Byte _padding0[0x3];
		::Febucci::UI::Core::TypewriterCore_StartTypewriterMode startTypewriterMode; // 0x2C
		::System::Boolean hideAppearancesOnSkip; // 0x30
		::System::Boolean hideDisappearancesOnSkip; // 0x31
		::System::Boolean triggerEventsOnSkip; // 0x32
		::System::Boolean resetTypingSpeedAtStartup; // 0x33
		::Febucci::UI::Core::TypewriterCore_DisappearanceOrientation disappearanceOrientation; // 0x34
		::System::Boolean triggerShowedAfterEffectsEnd; // 0x38
		::System::Boolean triggerDisappearedAfterEffectsEnd; // 0x39
		::System::Byte _padding1[0x6];
		::UnityEngine::Events::UnityEvent* onTextShowed; // 0x40
		::UnityEngine::Events::UnityEvent* onTypewriterStart; // 0x48
		::UnityEngine::Events::UnityEvent* onTextDisappeared; // 0x50
		::Febucci::UI::Core::CharacterEvent* onCharacterVisible; // 0x58
		::Febucci::UI::Core::MessageEvent* onMessage; // 0x60
		::System::Boolean _isShowingText_k__BackingField; // 0x68
		::System::Byte _padding2[0x7];
		::UnityEngine::Coroutine* showRoutine; // 0x70
		::UnityEngine::Coroutine* nestedActionRoutine; // 0x78
		::System::Boolean _isHidingText_k__BackingField; // 0x80
		::System::Byte _padding3[0x7];
		::UnityEngine::Coroutine* hideRoutine; // 0x88
		::UnityEngine::Coroutine* nestedHideRoutine; // 0x90
		::System::Single internalSpeed; // 0x98
		::System::Int32 latestActionTriggered; // 0x9C
		::System::Int32 latestEventTriggered; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__CTOR_OFFSET))(this);
		}

		::System::Void SetTypewriterSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_SETTYPEWRITERSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void TriggerVisibleEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_TRIGGERVISIBLEEVENTS_OFFSET))(this);
		}

		::System::Void StopDisappearingText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_STOPDISAPPEARINGTEXT_OFFSET))(this);
		}

		::System::Void TriggerRemainingEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_TRIGGERREMAININGEVENTS_OFFSET))(this);
		}

		::System::Void set_typewriterPlayerSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_SET_TYPEWRITERPLAYERSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IEnumerator* ShowTextRoutine()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_SHOWTEXTROUTINE_OFFSET))(this);
		}

		::System::Boolean get_wantsToSkip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_WANTSTOSKIP_OFFSET))(this);
		}

		::System::Void set_wantsToSkip(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_SET_WANTSTOSKIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IEnumerator* HideTextRoutine()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_HIDETEXTROUTINE_OFFSET))(this);
		}

		::Febucci::UI::Core::TAnimCore* get_textAnimator()
		{
			return ((::Febucci::UI::Core::TAnimCore*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_TEXTANIMATOR_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Int32>* ShuffleArray(::Il2CppArray<::System::Int32>* E59ACB20668AB767)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_SHUFFLEARRAY_OFFSET))(E59ACB20668AB767);
		}

		::System::Single GetDeltaTime(::Febucci::UI::Core::TypingInfo* F826381AAF182506)
		{
			return ((::System::Single(*)(::PVOID, ::Febucci::UI::Core::TypingInfo*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_GETDELTATIME_OFFSET))(this, F826381AAF182506);
		}

		::Febucci::UI::Core::TAnimCore* get_TextAnimator()
		{
			return ((::Febucci::UI::Core::TAnimCore*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_TEXTANIMATOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_ONENABLE_OFFSET))(this);
		}

		::System::Void set_isShowingText(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_SET_ISSHOWINGTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SkipTypewriter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_SKIPTYPEWRITER_OFFSET))(this);
		}

		::System::Boolean get_isHidingText()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_ISHIDINGTEXT_OFFSET))(this);
		}

		::System::Single GetWaitDisappearanceTimeOf(::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_GETWAITDISAPPEARANCETIMEOF_OFFSET))(this, B92A6EF0A57DC0F7);
		}

		::System::Void TriggerEventsBeforeAction(::System::Int32 E82EB4B301687A08, ::Febucci::UI::Core::Parsing::ActionMarker* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Febucci::UI::Core::Parsing::ActionMarker*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_TRIGGEREVENTSBEFOREACTION_OFFSET))(this, E82EB4B301687A08, B68FE63E3C4511BA);
		}

		::System::Void StartDisappearingText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_STARTDISAPPEARINGTEXT_OFFSET))(this);
		}

		::System::Single get_typewriterPlayerSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_TYPEWRITERPLAYERSPEED_OFFSET))(this);
		}

		::System::Boolean get_isBaseInsideRoutine()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_ISBASEINSIDEROUTINE_OFFSET))(this);
		}

		::System::Void set_isHidingText(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_SET_ISHIDINGTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isShowingText()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_GET_ISSHOWINGTEXT_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_ONDISABLE_OFFSET))(this);
		}

		::System::Void StopShowingText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_STOPSHOWINGTEXT_OFFSET))(this);
		}

		::System::Void TriggerEventsUntil(::System::Int32 E82EB4B301687A08)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_TRIGGEREVENTSUNTIL_OFFSET))(this, E82EB4B301687A08);
		}

		::System::Void _SkipTypewriter_g__SetVisibilityWithOverflow_20_0(::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__SKIPTYPEWRITER_G__SETVISIBILITYWITHOVERFLOW_20_0_OFFSET))(this, A1C40090928E984D);
		}

		::System::Void StartShowingText(::System::Boolean A3D6638F1079ED64)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_STARTSHOWINGTEXT_OFFSET))(this, A3D6638F1079ED64);
		}

		::System::Void ShowText(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE_SHOWTEXT_OFFSET))(this, A2844BA7B3ADC246);
		}
	};
}
