#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHBKGIADOKO_KGNJPMFJKHA.h"
#include "unitysdk/MoleMole/Level/RatingType.h"

class DAIOPBANLIE_PIDMFIKEPNE;
class ENIDGAPGBJO;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_ADD_COUNTDOWNFINISHED_OFFSET UNITYSDK_OFFSET(0x16E68750)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_ADD_COUNTDOWNUICLOSED_OFFSET UNITYSDK_OFFSET(0x16E68850)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_CLOSECOUNTDOWNUI_OFFSET UNITYSDK_OFFSET(0x16E69610)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_GETELAPSEDSECONDS_OFFSET UNITYSDK_OFFSET(0x16E68950)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_GETREMAININGSECONDS_OFFSET UNITYSDK_OFFSET(0x16E689E0)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_GET_ISSTARTED_OFFSET UNITYSDK_OFFSET(0x16E68740)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_GET_TIMERKEY_OFFSET UNITYSDK_OFFSET(0x16E68720)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_HIDECOUNTDOWNUI_OFFSET UNITYSDK_OFFSET(0x16E696B0)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_ONTIMERTICK_OFFSET UNITYSDK_OFFSET(0x16E69B00)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_ONTIMEUP_OFFSET UNITYSDK_OFFSET(0x16E699A0)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_PAUSECOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x16E69510)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_REMOVE_COUNTDOWNFINISHED_OFFSET UNITYSDK_OFFSET(0x16E687D0)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_REMOVE_COUNTDOWNUICLOSED_OFFSET UNITYSDK_OFFSET(0x16E688D0)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_RESUMECOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x16E69590)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_SENDRATINGICON_OFFSET UNITYSDK_OFFSET(0x16E692D0)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_SENDUIOPERATION_OFFSET UNITYSDK_OFFSET(0x16E68FA0)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_SET_TIMERKEY_OFFSET UNITYSDK_OFFSET(0x16E68730)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x16E68A40)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_STOPCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x16E69710)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_UNBINDTIMER_OFFSET UNITYSDK_OFFSET(0x16E69840)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x16E69CA0)

namespace MoleMole
{
	inline static constexpr unsigned int HadalCountDownSubsystem_TypeDefinitionIndex = 86669;

	class HadalCountDownSubsystem
	{
	public:
		// static const ::System::String* DefaultTimerKey; // 0x0
		::ENIDGAPGBJO* _context; // 0x10
		::System::Action* CountDownUIClosed; // 0x18
		::DAIOPBANLIE_PIDMFIKEPNE* _timer; // 0x20
		::System::String* _TimerKey_k__BackingField; // 0x28
		::System::Action_1<::System::Single>* CountDownFinished; // 0x30
		::System::Boolean _showWhenMidText; // 0x38
		::System::Boolean _skipUpdateIcon; // 0x39
		::System::Boolean _isUIOpen; // 0x3A
		::System::Byte _padding0[0x1];
		::MoleMole::Level::RatingType _currentRating; // 0x3C
		::System::Single _lastElapsedSeconds; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM__CTOR_OFFSET))(this);
		}

		::System::String* get_TimerKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_GET_TIMERKEY_OFFSET))(this);
		}

		::System::Void set_TimerKey(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_SET_TIMERKEY_OFFSET))(this, value);
		}

		::System::Boolean get_IsStarted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_GET_ISSTARTED_OFFSET))(this);
		}

		::System::Void add_CountDownFinished(::System::Action_1<::System::Single>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_ADD_COUNTDOWNFINISHED_OFFSET))(this, value);
		}

		::System::Void remove_CountDownFinished(::System::Action_1<::System::Single>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_REMOVE_COUNTDOWNFINISHED_OFFSET))(this, value);
		}

		::System::Void add_CountDownUIClosed(::System::Action* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_ADD_COUNTDOWNUICLOSED_OFFSET))(this, value);
		}

		::System::Void remove_CountDownUIClosed(::System::Action* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_REMOVE_COUNTDOWNUICLOSED_OFFSET))(this, value);
		}

		::System::Single GetElapsedSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_GETELAPSEDSECONDS_OFFSET))(this);
		}

		::System::Single GetRemainingSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_GETREMAININGSECONDS_OFFSET))(this);
		}

		::System::Boolean StartCountDown(::System::String* timerKey, ::System::Single duration, ::System::Boolean showWhenMidText, ::System::Boolean skipSetIcon, ::System::Boolean skipUpdateIcon)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_STARTCOUNTDOWN_OFFSET))(this, timerKey, duration, showWhenMidText, skipSetIcon, skipUpdateIcon);
		}

		::System::Void PauseCountDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_PAUSECOUNTDOWN_OFFSET))(this);
		}

		::System::Void ResumeCountDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_RESUMECOUNTDOWN_OFFSET))(this);
		}

		::System::Void CloseCountDownUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_CLOSECOUNTDOWNUI_OFFSET))(this);
		}

		::System::Void StopCountDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_STOPCOUNTDOWN_OFFSET))(this);
		}

		::System::Void OnTimeUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_ONTIMEUP_OFFSET))(this);
		}

		::System::Void UnbindTimer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_UNBINDTIMER_OFFSET))(this);
		}

		::System::Void HideCountDownUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_HIDECOUNTDOWNUI_OFFSET))(this);
		}

		::System::Void SendUIOperation(::GHBKGIADOKO_KGNJPMFJKHA operation)
		{
			return ((::System::Void(*)(::PVOID, ::GHBKGIADOKO_KGNJPMFJKHA))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_SENDUIOPERATION_OFFSET))(this, operation);
		}

		::System::Void OnTimerTick(::DAIOPBANLIE_PIDMFIKEPNE* timer)
		{
			return ((::System::Void(*)(::PVOID, ::DAIOPBANLIE_PIDMFIKEPNE*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_ONTIMERTICK_OFFSET))(this, timer);
		}

		::System::Void SendRatingIcon(::MoleMole::Level::RatingType rating, ::System::Boolean playChangeAnim)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Level::RatingType, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM_SENDRATINGICON_OFFSET))(this, rating, playChangeAnim);
		}
	};
}
