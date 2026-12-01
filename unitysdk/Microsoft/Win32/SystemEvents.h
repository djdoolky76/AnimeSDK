#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Microsoft::Win32 { class PowerModeChangedEventHandler; }
namespace Microsoft::Win32 { class SessionEndedEventHandler; }
namespace Microsoft::Win32 { class SessionEndingEventHandler; }
namespace Microsoft::Win32 { class SessionSwitchEventHandler; }
namespace Microsoft::Win32 { class TimerElapsedEventHandler; }
namespace Microsoft::Win32 { class UserPreferenceChangedEventHandler; }
namespace Microsoft::Win32 { class UserPreferenceChangingEventHandler; }
namespace System { class Delegate; }
namespace System { class EventHandler; }

#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_DISPLAYSETTINGSCHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7920)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_DISPLAYSETTINGSCHANGING_OFFSET UNITYSDK_OFFSET(0x1E5F79A0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_EVENTSTHREADSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x1E5F7A20)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_INSTALLEDFONTSCHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7AA0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_LOWMEMORY_OFFSET UNITYSDK_OFFSET(0x1E5F7B20)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_PALETTECHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7BA0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_POWERMODECHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7C20)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_SESSIONENDED_OFFSET UNITYSDK_OFFSET(0x1E5F7CA0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_SESSIONENDING_OFFSET UNITYSDK_OFFSET(0x1E5F7D20)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_SESSIONSWITCH_OFFSET UNITYSDK_OFFSET(0x1E5F7DA0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_TIMECHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7E20)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_TIMERELAPSED_OFFSET UNITYSDK_OFFSET(0x1E5F7EA0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_USERPREFERENCECHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7F20)
#define MICROSOFT_WIN32_SYSTEMEVENTS_ADD_USERPREFERENCECHANGING_OFFSET UNITYSDK_OFFSET(0x1E5F7FA0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_CREATETIMER_OFFSET UNITYSDK_OFFSET(0x1E5F8020)
#define MICROSOFT_WIN32_SYSTEMEVENTS_INVOKEONEVENTSTHREAD_OFFSET UNITYSDK_OFFSET(0x1E5F8060)
#define MICROSOFT_WIN32_SYSTEMEVENTS_KILLTIMER_OFFSET UNITYSDK_OFFSET(0x1E5F80A0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_DISPLAYSETTINGSCHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7960)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_DISPLAYSETTINGSCHANGING_OFFSET UNITYSDK_OFFSET(0x1E5F79E0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_EVENTSTHREADSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x1E5F7A60)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_INSTALLEDFONTSCHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7AE0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_LOWMEMORY_OFFSET UNITYSDK_OFFSET(0x1E5F7B60)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_PALETTECHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7BE0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_POWERMODECHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7C60)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_SESSIONENDED_OFFSET UNITYSDK_OFFSET(0x1E5F7CE0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_SESSIONENDING_OFFSET UNITYSDK_OFFSET(0x1E5F7D60)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_SESSIONSWITCH_OFFSET UNITYSDK_OFFSET(0x1E5F7DE0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_TIMECHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7E60)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_TIMERELAPSED_OFFSET UNITYSDK_OFFSET(0x1E5F7EE0)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_USERPREFERENCECHANGED_OFFSET UNITYSDK_OFFSET(0x1E5F7F60)
#define MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_USERPREFERENCECHANGING_OFFSET UNITYSDK_OFFSET(0x1E5F7FE0)
#define MICROSOFT_WIN32_SYSTEMEVENTS__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5F78E0)

namespace Microsoft::Win32
{
	inline static constexpr unsigned int SystemEvents_TypeDefinitionIndex = 4303;

	class SystemEvents : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS__CTOR_OFFSET))(this);
		}

		static ::System::Void add_DisplaySettingsChanged(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_DISPLAYSETTINGSCHANGED_OFFSET))(value);
		}

		static ::System::Void remove_DisplaySettingsChanged(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_DISPLAYSETTINGSCHANGED_OFFSET))(value);
		}

		static ::System::Void add_DisplaySettingsChanging(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_DISPLAYSETTINGSCHANGING_OFFSET))(value);
		}

		static ::System::Void remove_DisplaySettingsChanging(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_DISPLAYSETTINGSCHANGING_OFFSET))(value);
		}

		static ::System::Void add_EventsThreadShutdown(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_EVENTSTHREADSHUTDOWN_OFFSET))(value);
		}

		static ::System::Void remove_EventsThreadShutdown(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_EVENTSTHREADSHUTDOWN_OFFSET))(value);
		}

		static ::System::Void add_InstalledFontsChanged(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_INSTALLEDFONTSCHANGED_OFFSET))(value);
		}

		static ::System::Void remove_InstalledFontsChanged(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_INSTALLEDFONTSCHANGED_OFFSET))(value);
		}

		static ::System::Void add_LowMemory(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_LOWMEMORY_OFFSET))(value);
		}

		static ::System::Void remove_LowMemory(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_LOWMEMORY_OFFSET))(value);
		}

		static ::System::Void add_PaletteChanged(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_PALETTECHANGED_OFFSET))(value);
		}

		static ::System::Void remove_PaletteChanged(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_PALETTECHANGED_OFFSET))(value);
		}

		static ::System::Void add_PowerModeChanged(::Microsoft::Win32::PowerModeChangedEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::PowerModeChangedEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_POWERMODECHANGED_OFFSET))(value);
		}

		static ::System::Void remove_PowerModeChanged(::Microsoft::Win32::PowerModeChangedEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::PowerModeChangedEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_POWERMODECHANGED_OFFSET))(value);
		}

		static ::System::Void add_SessionEnded(::Microsoft::Win32::SessionEndedEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::SessionEndedEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_SESSIONENDED_OFFSET))(value);
		}

		static ::System::Void remove_SessionEnded(::Microsoft::Win32::SessionEndedEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::SessionEndedEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_SESSIONENDED_OFFSET))(value);
		}

		static ::System::Void add_SessionEnding(::Microsoft::Win32::SessionEndingEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::SessionEndingEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_SESSIONENDING_OFFSET))(value);
		}

		static ::System::Void remove_SessionEnding(::Microsoft::Win32::SessionEndingEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::SessionEndingEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_SESSIONENDING_OFFSET))(value);
		}

		static ::System::Void add_SessionSwitch(::Microsoft::Win32::SessionSwitchEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::SessionSwitchEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_SESSIONSWITCH_OFFSET))(value);
		}

		static ::System::Void remove_SessionSwitch(::Microsoft::Win32::SessionSwitchEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::SessionSwitchEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_SESSIONSWITCH_OFFSET))(value);
		}

		static ::System::Void add_TimeChanged(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_TIMECHANGED_OFFSET))(value);
		}

		static ::System::Void remove_TimeChanged(::System::EventHandler* value)
		{
			return ((::System::Void(*)(::System::EventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_TIMECHANGED_OFFSET))(value);
		}

		static ::System::Void add_TimerElapsed(::Microsoft::Win32::TimerElapsedEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::TimerElapsedEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_TIMERELAPSED_OFFSET))(value);
		}

		static ::System::Void remove_TimerElapsed(::Microsoft::Win32::TimerElapsedEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::TimerElapsedEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_TIMERELAPSED_OFFSET))(value);
		}

		static ::System::Void add_UserPreferenceChanged(::Microsoft::Win32::UserPreferenceChangedEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::UserPreferenceChangedEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_USERPREFERENCECHANGED_OFFSET))(value);
		}

		static ::System::Void remove_UserPreferenceChanged(::Microsoft::Win32::UserPreferenceChangedEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::UserPreferenceChangedEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_USERPREFERENCECHANGED_OFFSET))(value);
		}

		static ::System::Void add_UserPreferenceChanging(::Microsoft::Win32::UserPreferenceChangingEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::UserPreferenceChangingEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_ADD_USERPREFERENCECHANGING_OFFSET))(value);
		}

		static ::System::Void remove_UserPreferenceChanging(::Microsoft::Win32::UserPreferenceChangingEventHandler* value)
		{
			return ((::System::Void(*)(::Microsoft::Win32::UserPreferenceChangingEventHandler*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_REMOVE_USERPREFERENCECHANGING_OFFSET))(value);
		}

		static ::System::IntPtr CreateTimer(::System::Int32 interval)
		{
			return ((::System::IntPtr(*)(::System::Int32))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_CREATETIMER_OFFSET))(interval);
		}

		static ::System::Void InvokeOnEventsThread(::System::Delegate* method)
		{
			return ((::System::Void(*)(::System::Delegate*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_INVOKEONEVENTSTHREAD_OFFSET))(method);
		}

		static ::System::Void KillTimer(::System::IntPtr timerId)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SYSTEMEVENTS_KILLTIMER_OFFSET))(timerId);
		}
	};
}
