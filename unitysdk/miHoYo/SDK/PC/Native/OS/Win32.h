#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PC/Native/OS/Win32_TOKEN_INFORMATION_CLASS.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_CHECKHANDHELD_OFFSET UNITYSDK_OFFSET(0x14055780)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_CLOSEHANDLE_OFFSET UNITYSDK_OFFSET(0x14055450)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_CONVERTSIDTOSTRINGSID_OFFSET UNITYSDK_OFFSET(0x140552C0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETCURRENTUSERSID_OFFSET UNITYSDK_OFFSET(0x14054800)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETSIDFROMPROCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x14054B90)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETTOKENINFORMATION_OFFSET UNITYSDK_OFFSET(0x140551E0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_ISPROTOCOLREGISTERED_OFFSET UNITYSDK_OFFSET(0x140554D0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_LAUNCHURI_OFFSET UNITYSDK_OFFSET(0x140541C0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_LOCALFREE_OFFSET UNITYSDK_OFFSET(0x140556B0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_OPENPROCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x14054AC0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_RTLGETDEVICEFAMILYINFOENUM_OFFSET UNITYSDK_OFFSET(0x14055390)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_SHELLEXECUTE_OFFSET UNITYSDK_OFFSET(0x140546E0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32__CTOR_OFFSET UNITYSDK_OFFSET(0x14055770)

namespace MiHoYo::SDK::PC::Native::OS
{
	inline static constexpr unsigned int Win32_TypeDefinitionIndex = 45112;

	class Win32 : public ::System::Object
	{
	public:
		// static const ::System::Int32 TOKEN_QUERY = 0x8; // 0x0
		// static const ::System::Int32 SW_SHOWNORMAL = 0x1; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32__CTOR_OFFSET))(this);
		}

		static ::System::Boolean LaunchUri(::System::String* A5C4E8F89092F484)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_LAUNCHURI_OFFSET))(A5C4E8F89092F484);
		}

		static ::System::String* GetCurrentUserSid()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETCURRENTUSERSID_OFFSET))();
		}

		static ::System::String* GetSidFromProcessToken(::System::IntPtr A4C19CAA06F8B520)
		{
			return ((::System::String*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETSIDFROMPROCESSTOKEN_OFFSET))(A4C19CAA06F8B520);
		}

		static ::System::Void RtlGetDeviceFamilyInfoEnum(::System::UInt64& B39113A0E564C018, ::System::UInt32& E5060CB1EC4BA3AA, ::System::UInt32& AB12A8BD9DCC2E5F)
		{
			return ((::System::Void(*)(::System::UInt64&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_RTLGETDEVICEFAMILYINFOENUM_OFFSET))(B39113A0E564C018, E5060CB1EC4BA3AA, AB12A8BD9DCC2E5F);
		}

		static ::System::Boolean CloseHandle(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_CLOSEHANDLE_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Boolean GetTokenInformation(::System::IntPtr EAA2EA1B882E6630, ::MiHoYo::SDK::PC::Native::OS::Win32_TOKEN_INFORMATION_CLASS F8499E458B5EEA3B, ::System::IntPtr AE8CA984931E9F50, ::System::Int32 B9A48306CB6EB362, ::System::Int32& B97CE949C8250928)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::MiHoYo::SDK::PC::Native::OS::Win32_TOKEN_INFORMATION_CLASS, ::System::IntPtr, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETTOKENINFORMATION_OFFSET))(EAA2EA1B882E6630, F8499E458B5EEA3B, AE8CA984931E9F50, B9A48306CB6EB362, B97CE949C8250928);
		}

		static ::System::IntPtr ShellExecute(::System::IntPtr A0209991B62AF00E, ::System::String* F2492D0A128CB970, ::System::String* FBCF03B659CA79A6, ::System::String* BFB920FFE1290616, ::System::String* E2B38788213676F0, ::System::Int32 A663C0C1B7B51E02)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_SHELLEXECUTE_OFFSET))(A0209991B62AF00E, F2492D0A128CB970, FBCF03B659CA79A6, BFB920FFE1290616, E2B38788213676F0, A663C0C1B7B51E02);
		}

		static ::System::Boolean OpenProcessToken(::System::IntPtr A47A2CE029593A9C, ::System::Int32 E266A7003D691F71, ::System::IntPtr& FDF4C82E554B92EB)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::IntPtr&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_OPENPROCESSTOKEN_OFFSET))(A47A2CE029593A9C, E266A7003D691F71, FDF4C82E554B92EB);
		}

		static ::System::Boolean IsProtocolRegistered(::System::String* E94D663BF180555F)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_ISPROTOCOLREGISTERED_OFFSET))(E94D663BF180555F);
		}

		static ::System::Boolean ConvertSidToStringSid(::System::IntPtr F8F9EA280C0DEBBA, ::System::IntPtr& F9DC36BFFDCF3BBF)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::IntPtr&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_CONVERTSIDTOSTRINGSID_OFFSET))(F8F9EA280C0DEBBA, F9DC36BFFDCF3BBF);
		}

		static ::System::IntPtr LocalFree(::System::IntPtr E11F0A62FFF500EA)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_LOCALFREE_OFFSET))(E11F0A62FFF500EA);
		}

		static ::System::Boolean CheckHandheld()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_NATIVE_OS_WIN32_CHECKHANDHELD_OFFSET))();
		}
	};
}
