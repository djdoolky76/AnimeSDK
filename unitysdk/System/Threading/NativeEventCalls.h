#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Microsoft::Win32::SafeHandles { class SafeWaitHandle; }
namespace System { class String; }

#define SYSTEM_THREADING_NATIVEEVENTCALLS_CLOSEEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x142022E0)
#define SYSTEM_THREADING_NATIVEEVENTCALLS_CREATEEVENT_ICALL_OFFSET UNITYSDK_OFFSET(0x14202210)
#define SYSTEM_THREADING_NATIVEEVENTCALLS_CREATEEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x14202160)
#define SYSTEM_THREADING_NATIVEEVENTCALLS_RESETEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x14202220)
#define SYSTEM_THREADING_NATIVEEVENTCALLS_RESETEVENT_OFFSET UNITYSDK_OFFSET(0x14202320)
#define SYSTEM_THREADING_NATIVEEVENTCALLS_SETEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x14202300)
#define SYSTEM_THREADING_NATIVEEVENTCALLS_SETEVENT_OFFSET UNITYSDK_OFFSET(0x142024C0)

namespace System::Threading
{
	inline static constexpr unsigned int NativeEventCalls_TypeDefinitionIndex = 42207;

	class NativeEventCalls : public ::System::Object
	{
	public:
		static ::System::IntPtr CreateEvent_internal(::System::Boolean E848096EF79AD395, ::System::Boolean E821470AEB3B729A, ::System::String* E72BDBB74FF9E4A2, ::System::Int32& A24737F408AC5048)
		{
			return ((::System::IntPtr(*)(::System::Boolean, ::System::Boolean, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_NATIVEEVENTCALLS_CREATEEVENT_INTERNAL_OFFSET))(E848096EF79AD395, E821470AEB3B729A, E72BDBB74FF9E4A2, A24737F408AC5048);
		}

		static ::System::Boolean ResetEvent_internal(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_NATIVEEVENTCALLS_RESETEVENT_INTERNAL_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Void CloseEvent_internal(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_NATIVEEVENTCALLS_CLOSEEVENT_INTERNAL_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Boolean SetEvent_internal(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_NATIVEEVENTCALLS_SETEVENT_INTERNAL_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Boolean ResetEvent(::Microsoft::Win32::SafeHandles::SafeWaitHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::Microsoft::Win32::SafeHandles::SafeWaitHandle*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_NATIVEEVENTCALLS_RESETEVENT_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Boolean SetEvent(::Microsoft::Win32::SafeHandles::SafeWaitHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::Microsoft::Win32::SafeHandles::SafeWaitHandle*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_NATIVEEVENTCALLS_SETEVENT_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::IntPtr CreateEvent_icall(::System::Boolean E848096EF79AD395, ::System::Boolean E821470AEB3B729A, ::PVOID E72BDBB74FF9E4A2, ::System::Int32 A911E0163A2A705B, ::System::Int32& A24737F408AC5048)
		{
			return ((::System::IntPtr(*)(::System::Boolean, ::System::Boolean, ::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_NATIVEEVENTCALLS_CREATEEVENT_ICALL_OFFSET))(E848096EF79AD395, E821470AEB3B729A, E72BDBB74FF9E4A2, A911E0163A2A705B, A24737F408AC5048);
		}
	};
}
