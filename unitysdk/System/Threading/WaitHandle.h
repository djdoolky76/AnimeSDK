#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MarshalByRefObject.h"
#include "unitysdk/System/TimeSpan.h"

namespace Microsoft::Win32::SafeHandles { class SafeWaitHandle; }
namespace System::Runtime::InteropServices { class SafeHandle; }

#define SYSTEM_THREADING_WAITHANDLE_CLOSE_OFFSET UNITYSDK_OFFSET(0x1439E300)
#define SYSTEM_THREADING_WAITHANDLE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x1439DEE0)
#define SYSTEM_THREADING_WAITHANDLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1439DCC0)
#define SYSTEM_THREADING_WAITHANDLE_GET_SAFEWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x1439E0F0)
#define SYSTEM_THREADING_WAITHANDLE_INIT_OFFSET UNITYSDK_OFFSET(0x1439DE40)
#define SYSTEM_THREADING_WAITHANDLE_INTERNALWAITONE_OFFSET UNITYSDK_OFFSET(0x1439E160)
#define SYSTEM_THREADING_WAITHANDLE_SETHANDLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1439ECF0)
#define SYSTEM_THREADING_WAITHANDLE_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0x1439ED60)
#define SYSTEM_THREADING_WAITHANDLE_THROWABANDONEDMUTEXEXCEPTION_1_OFFSET UNITYSDK_OFFSET(0x1439E240)
#define SYSTEM_THREADING_WAITHANDLE_THROWABANDONEDMUTEXEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1439DE80)
#define SYSTEM_THREADING_WAITHANDLE_WAITANY_1_OFFSET UNITYSDK_OFFSET(0x1439EC20)
#define SYSTEM_THREADING_WAITHANDLE_WAITANY_OFFSET UNITYSDK_OFFSET(0x1439E330)
#define SYSTEM_THREADING_WAITHANDLE_WAITMULTIPLE_OFFSET UNITYSDK_OFFSET(0x1439E650)
#define SYSTEM_THREADING_WAITHANDLE_WAITONENATIVE_OFFSET UNITYSDK_OFFSET(0x1439DF10)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_1_OFFSET UNITYSDK_OFFSET(0x1439DE00)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_2_OFFSET UNITYSDK_OFFSET(0x1439DE60)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_3_OFFSET UNITYSDK_OFFSET(0x1439E290)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_4_OFFSET UNITYSDK_OFFSET(0x1439DDE0)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_5_OFFSET UNITYSDK_OFFSET(0x1439ED20)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET UNITYSDK_OFFSET(0x1439DD00)
#define SYSTEM_THREADING_WAITHANDLE_WAIT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1439E0E0)
#define SYSTEM_THREADING_WAITHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1439ED40)
#define SYSTEM_THREADING_WAITHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1439DE20)

namespace System::Threading
{
	inline static constexpr unsigned int WaitHandle_TypeDefinitionIndex = 43266;

	class WaitHandle : public ::System::MarshalByRefObject
	{
	public:
		static ::System::IntPtr* StaticGet_InvalidHandle()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(WaitHandle_TypeDefinitionIndex)->GetStaticField(0xD408, 1);
		}
		// static const ::System::Int32 WaitTimeout = 0x102; // 0x0
		// static const ::System::Int32 MAX_WAITHANDLES = 0x40; // 0x0
		// static const ::System::Int32 WAIT_OBJECT_0 = 0x0; // 0x0
		// static const ::System::Int32 WAIT_ABANDONED = 0x80; // 0x0
		// static const ::System::Int32 WAIT_FAILED = 0x7FFFFFFF; // 0x0
		// static const ::System::Int32 ERROR_TOO_MANY_POSTS = 0x12A; // 0x0
		// static const ::System::Int32 ERROR_NOT_OWNED_BY_CALLER = 0x12B; // 0x0
		// static const ::System::Int32 MaxWaitHandles = 0x40; // 0x0
		::System::IntPtr waitHandle; // 0x18
		::Microsoft::Win32::SafeHandles::SafeWaitHandle* safeWaitHandle; // 0x20
		::System::Boolean hasThreadAffinity; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE__CCTOR_OFFSET))();
		}

		::System::Void Dispose(::System::Boolean E1F9F04EFB9E1C16)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_DISPOSE_OFFSET))(this, E1F9F04EFB9E1C16);
		}

		::System::Boolean WaitOne(::System::TimeSpan BF5A6931772DE230, ::System::Boolean A51D901DF55BFC8B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::TimeSpan, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET))(this, BF5A6931772DE230, A51D901DF55BFC8B);
		}

		::System::Boolean WaitOne_1(::System::Int32 F597C3036CB4BD00)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_WAITONE_1_OFFSET))(this, F597C3036CB4BD00);
		}

		::System::Boolean WaitOne_2()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_WAITONE_2_OFFSET))(this);
		}

		static ::System::Void ThrowAbandonedMutexException(::System::Int32 B0245D0B3C71F0A1, ::System::Threading::WaitHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Threading::WaitHandle*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_THROWABANDONEDMUTEXEXCEPTION_OFFSET))(B0245D0B3C71F0A1, E60C781D5FF2FD9B);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_DISPOSE_1_OFFSET))(this);
		}

		static ::System::Int32 WaitOneNative(::System::Runtime::InteropServices::SafeHandle* FBFC81759106316A, ::System::UInt32 F597C3036CB4BD00, ::System::Boolean E644AF820D7256D5, ::System::Boolean A51D901DF55BFC8B)
		{
			return ((::System::Int32(*)(::System::Runtime::InteropServices::SafeHandle*, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_WAITONENATIVE_OFFSET))(FBFC81759106316A, F597C3036CB4BD00, E644AF820D7256D5, A51D901DF55BFC8B);
		}

		static ::System::Int32 Wait_internal(::PVOID EB78865B40BE7374, ::System::Int32 EAA118B9C59C391B, ::System::Boolean E8A9025B8F3B2735, ::System::Int32 BCBDA5566795C8E4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_WAIT_INTERNAL_OFFSET))(EB78865B40BE7374, EAA118B9C59C391B, E8A9025B8F3B2735, BCBDA5566795C8E4);
		}

		::Microsoft::Win32::SafeHandles::SafeWaitHandle* get_SafeWaitHandle()
		{
			return ((::Microsoft::Win32::SafeHandles::SafeWaitHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_GET_SAFEWAITHANDLE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_INIT_OFFSET))(this);
		}

		static ::System::Boolean InternalWaitOne(::System::Runtime::InteropServices::SafeHandle* FBFC81759106316A, ::System::Int64 F597C3036CB4BD00, ::System::Boolean E644AF820D7256D5, ::System::Boolean A51D901DF55BFC8B)
		{
			return ((::System::Boolean(*)(::System::Runtime::InteropServices::SafeHandle*, ::System::Int64, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_INTERNALWAITONE_OFFSET))(FBFC81759106316A, F597C3036CB4BD00, E644AF820D7256D5, A51D901DF55BFC8B);
		}

		::System::Boolean WaitOne_3(::System::Int32 F597C3036CB4BD00, ::System::Boolean A51D901DF55BFC8B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_WAITONE_3_OFFSET))(this, F597C3036CB4BD00, A51D901DF55BFC8B);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_CLOSE_OFFSET))(this);
		}

		::System::Boolean WaitOne_4(::System::Int64 BF5A6931772DE230, ::System::Boolean A51D901DF55BFC8B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_WAITONE_4_OFFSET))(this, BF5A6931772DE230, A51D901DF55BFC8B);
		}

		static ::System::Int32 WaitAny(::Il2CppArray<::System::Threading::WaitHandle*>* B7A6E4F005D10643, ::System::Int32 F597C3036CB4BD00, ::System::Boolean A51D901DF55BFC8B)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Threading::WaitHandle*>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_WAITANY_OFFSET))(B7A6E4F005D10643, F597C3036CB4BD00, A51D901DF55BFC8B);
		}

		static ::System::Int32 WaitAny_1(::Il2CppArray<::System::Threading::WaitHandle*>* B7A6E4F005D10643, ::System::TimeSpan BF5A6931772DE230, ::System::Boolean A51D901DF55BFC8B)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Threading::WaitHandle*>*, ::System::TimeSpan, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_WAITANY_1_OFFSET))(B7A6E4F005D10643, BF5A6931772DE230, A51D901DF55BFC8B);
		}

		::System::Void SetHandleInternal(::Microsoft::Win32::SafeHandles::SafeWaitHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::Microsoft::Win32::SafeHandles::SafeWaitHandle*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_SETHANDLEINTERNAL_OFFSET))(this, E60C781D5FF2FD9B);
		}

		static ::System::Void ThrowAbandonedMutexException_1()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_THROWABANDONEDMUTEXEXCEPTION_1_OFFSET))();
		}

		static ::System::Int32 WaitMultiple(::Il2CppArray<::System::Threading::WaitHandle*>* B7A6E4F005D10643, ::System::Int32 F597C3036CB4BD00, ::System::Boolean A51D901DF55BFC8B, ::System::Boolean F814B0AC7F91A418)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Threading::WaitHandle*>*, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_WAITMULTIPLE_OFFSET))(B7A6E4F005D10643, F597C3036CB4BD00, A51D901DF55BFC8B, F814B0AC7F91A418);
		}

		::System::Boolean WaitOne_5(::System::TimeSpan BF5A6931772DE230)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_WAITONE_5_OFFSET))(this, BF5A6931772DE230);
		}

		::System::Void set_Handle(::System::IntPtr E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLE_SET_HANDLE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
