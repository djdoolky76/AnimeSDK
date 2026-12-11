#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/InteropServices/HandleRef.h"

namespace Microsoft::Win32::SafeHandles { class SafeProcessHandle; }

#define MICROSOFT_WIN32_NATIVEMETHODS_CLOSEPROCESS_OFFSET UNITYSDK_OFFSET(0x14A979F0)
#define MICROSOFT_WIN32_NATIVEMETHODS_DUPLICATEHANDLE_OFFSET UNITYSDK_OFFSET(0x14A97900)
#define MICROSOFT_WIN32_NATIVEMETHODS_GETCURRENTPROCESSID_OFFSET UNITYSDK_OFFSET(0x14A97A20)
#define MICROSOFT_WIN32_NATIVEMETHODS_GETCURRENTPROCESS_OFFSET UNITYSDK_OFFSET(0x14A97A10)
#define MICROSOFT_WIN32_NATIVEMETHODS_GETEXITCODEPROCESS_1_OFFSET UNITYSDK_OFFSET(0x14A977F0)
#define MICROSOFT_WIN32_NATIVEMETHODS_GETEXITCODEPROCESS_OFFSET UNITYSDK_OFFSET(0x14A976F0)
#define MICROSOFT_WIN32_NATIVEMETHODS_TERMINATEPROCESS_1_OFFSET UNITYSDK_OFFSET(0x14A978F0)
#define MICROSOFT_WIN32_NATIVEMETHODS_TERMINATEPROCESS_OFFSET UNITYSDK_OFFSET(0x14A97800)

namespace Microsoft::Win32
{
	inline static constexpr unsigned int NativeMethods_TypeDefinitionIndex = 50347;

	class NativeMethods : public ::System::Object
	{
	public:
		static ::System::Boolean GetExitCodeProcess(::Microsoft::Win32::SafeHandles::SafeProcessHandle* FBA0F22E1831DEAE, ::System::Int32& A31D7467BA9C67D6)
		{
			return ((::System::Boolean(*)(::Microsoft::Win32::SafeHandles::SafeProcessHandle*, ::System::Int32&))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_NATIVEMETHODS_GETEXITCODEPROCESS_OFFSET))(FBA0F22E1831DEAE, A31D7467BA9C67D6);
		}

		static ::System::Boolean TerminateProcess(::Microsoft::Win32::SafeHandles::SafeProcessHandle* FBA0F22E1831DEAE, ::System::Int32 A31D7467BA9C67D6)
		{
			return ((::System::Boolean(*)(::Microsoft::Win32::SafeHandles::SafeProcessHandle*, ::System::Int32))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_NATIVEMETHODS_TERMINATEPROCESS_OFFSET))(FBA0F22E1831DEAE, A31D7467BA9C67D6);
		}

		static ::System::Boolean DuplicateHandle(::System::Runtime::InteropServices::HandleRef EBD2DF15A8508909, ::System::Runtime::InteropServices::HandleRef FB80EE668D4AADBE, ::System::Runtime::InteropServices::HandleRef EC796D0602B196C6, ::Microsoft::Win32::SafeHandles::SafeProcessHandle*& B3DD648FEDED0FB0, ::System::Int32 ECEA9D3F1E5C5E0E, ::System::Boolean F35FE1B942988CC2, ::System::Int32 BCE0194B6A17FF52)
		{
			return ((::System::Boolean(*)(::System::Runtime::InteropServices::HandleRef, ::System::Runtime::InteropServices::HandleRef, ::System::Runtime::InteropServices::HandleRef, ::Microsoft::Win32::SafeHandles::SafeProcessHandle*&, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_NATIVEMETHODS_DUPLICATEHANDLE_OFFSET))(EBD2DF15A8508909, FB80EE668D4AADBE, EC796D0602B196C6, B3DD648FEDED0FB0, ECEA9D3F1E5C5E0E, F35FE1B942988CC2, BCE0194B6A17FF52);
		}

		static ::System::Boolean CloseProcess(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_NATIVEMETHODS_CLOSEPROCESS_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::IntPtr GetCurrentProcess()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_NATIVEMETHODS_GETCURRENTPROCESS_OFFSET))();
		}

		static ::System::Boolean GetExitCodeProcess_1(::System::IntPtr FBA0F22E1831DEAE, ::System::Int32& A31D7467BA9C67D6)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32&))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_NATIVEMETHODS_GETEXITCODEPROCESS_1_OFFSET))(FBA0F22E1831DEAE, A31D7467BA9C67D6);
		}

		static ::System::Int32 GetCurrentProcessId()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_NATIVEMETHODS_GETCURRENTPROCESSID_OFFSET))();
		}

		static ::System::Boolean TerminateProcess_1(::System::IntPtr FBA0F22E1831DEAE, ::System::Int32 A31D7467BA9C67D6)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_NATIVEMETHODS_TERMINATEPROCESS_1_OFFSET))(FBA0F22E1831DEAE, A31D7467BA9C67D6);
		}
	};
}
