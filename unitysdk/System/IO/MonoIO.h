#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/FileAccess.h"
#include "unitysdk/System/IO/FileAttributes.h"
#include "unitysdk/System/IO/FileMode.h"
#include "unitysdk/System/IO/FileOptions.h"
#include "unitysdk/System/IO/FileShare.h"
#include "unitysdk/System/IO/MonoFileType.h"
#include "unitysdk/System/IO/MonoIOError.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::InteropServices { class SafeHandle; }

#define SYSTEM_IO_MONOIO_CANCEL_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1436BBE0)
#define SYSTEM_IO_MONOIO_CANCEL_OFFSET UNITYSDK_OFFSET(0x1436BDC0)
#define SYSTEM_IO_MONOIO_CLOSE_OFFSET UNITYSDK_OFFSET(0x1436BD80)
#define SYSTEM_IO_MONOIO_CREATEPIPE_OFFSET UNITYSDK_OFFSET(0x1436BBD0)
#define SYSTEM_IO_MONOIO_DUMPHANDLES_OFFSET UNITYSDK_OFFSET(0x1436BBA0)
#define SYSTEM_IO_MONOIO_DUPLICATEHANDLE_OFFSET UNITYSDK_OFFSET(0x1436B360)
#define SYSTEM_IO_MONOIO_FINDCLOSEFILE_OFFSET UNITYSDK_OFFSET(0x1436B320)
#define SYSTEM_IO_MONOIO_GETCURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1436B5D0)
#define SYSTEM_IO_MONOIO_GETEXCEPTION_1_OFFSET UNITYSDK_OFFSET(0x14340DA0)
#define SYSTEM_IO_MONOIO_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1436BA10)
#define SYSTEM_IO_MONOIO_GETFILETYPE_1_OFFSET UNITYSDK_OFFSET(0x1436B2F0)
#define SYSTEM_IO_MONOIO_GETFILETYPE_OFFSET UNITYSDK_OFFSET(0x1436B1F0)
#define SYSTEM_IO_MONOIO_GETLENGTH_1_OFFSET UNITYSDK_OFFSET(0x1436B740)
#define SYSTEM_IO_MONOIO_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x1436B5C0)
#define SYSTEM_IO_MONOIO_GET_ALTDIRECTORYSEPARATORCHAR_OFFSET UNITYSDK_OFFSET(0x1436BB60)
#define SYSTEM_IO_MONOIO_GET_CONSOLEERROR_OFFSET UNITYSDK_OFFSET(0x1436B730)
#define SYSTEM_IO_MONOIO_GET_CONSOLEINPUT_OFFSET UNITYSDK_OFFSET(0x1436BBC0)
#define SYSTEM_IO_MONOIO_GET_CONSOLEOUTPUT_OFFSET UNITYSDK_OFFSET(0x1436BB50)
#define SYSTEM_IO_MONOIO_GET_DIRECTORYSEPARATORCHAR_OFFSET UNITYSDK_OFFSET(0x1436BB70)
#define SYSTEM_IO_MONOIO_GET_PATHSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1436BB80)
#define SYSTEM_IO_MONOIO_GET_VOLUMESEPARATORCHAR_OFFSET UNITYSDK_OFFSET(0x1436BC00)
#define SYSTEM_IO_MONOIO_OPEN_1_OFFSET UNITYSDK_OFFSET(0x1436B310)
#define SYSTEM_IO_MONOIO_OPEN_OFFSET UNITYSDK_OFFSET(0x1436B300)
#define SYSTEM_IO_MONOIO_READ_1_OFFSET UNITYSDK_OFFSET(0x1436B5B0)
#define SYSTEM_IO_MONOIO_READ_OFFSET UNITYSDK_OFFSET(0x1436B410)
#define SYSTEM_IO_MONOIO_REMAPPATH_OFFSET UNITYSDK_OFFSET(0x1436BB90)
#define SYSTEM_IO_MONOIO_SEEK_1_OFFSET UNITYSDK_OFFSET(0x1436B5E0)
#define SYSTEM_IO_MONOIO_SEEK_OFFSET UNITYSDK_OFFSET(0x1436B370)
#define SYSTEM_IO_MONOIO_SETCURRENTDIRECTORY_1_OFFSET UNITYSDK_OFFSET(0x1436BB40)
#define SYSTEM_IO_MONOIO_SETCURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1436BB30)
#define SYSTEM_IO_MONOIO_SETFILEATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x1436BBB0)
#define SYSTEM_IO_MONOIO_SETFILEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1436BA00)
#define SYSTEM_IO_MONOIO_SETLENGTH_1_OFFSET UNITYSDK_OFFSET(0x1436BC10)
#define SYSTEM_IO_MONOIO_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x1436B380)
#define SYSTEM_IO_MONOIO_WRITE_1_OFFSET UNITYSDK_OFFSET(0x1436B9D0)
#define SYSTEM_IO_MONOIO_WRITE_OFFSET UNITYSDK_OFFSET(0x1436B880)
#define SYSTEM_IO_MONOIO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1436B330)

namespace System::IO
{
	inline static constexpr unsigned int MonoIO_TypeDefinitionIndex = 43154;

	class MonoIO : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_dump_handles()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MonoIO_TypeDefinitionIndex)->GetStaticField(0xD368, 1);
		}
		static ::System::IntPtr* StaticGet_InvalidHandle()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(MonoIO_TypeDefinitionIndex)->GetStaticField(0xD370, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO__CCTOR_OFFSET))();
		}

		static ::System::IO::MonoFileType GetFileType(::System::Runtime::InteropServices::SafeHandle* ED81FB9FD899285E, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::IO::MonoFileType(*)(::System::Runtime::InteropServices::SafeHandle*, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GETFILETYPE_OFFSET))(ED81FB9FD899285E, BF2D9C596B514F72);
		}

		static ::System::IntPtr Open(::System::String* E4C94691F5DEF2FB, ::System::IO::FileMode AD0883B4E44D676B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::IO::FileShare B66DD63FA73D285C, ::System::IO::FileOptions ACC27FDF5E202582, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::IntPtr(*)(::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::IO::FileOptions, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_OPEN_OFFSET))(E4C94691F5DEF2FB, AD0883B4E44D676B, A307C9D4A49A80E6, B66DD63FA73D285C, ACC27FDF5E202582, BF2D9C596B514F72);
		}

		static ::System::IntPtr Open_1(::PVOID E4C94691F5DEF2FB, ::System::IO::FileMode AD0883B4E44D676B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::IO::FileShare B66DD63FA73D285C, ::System::IO::FileOptions ACC27FDF5E202582, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::IO::FileOptions, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_OPEN_1_OFFSET))(E4C94691F5DEF2FB, AD0883B4E44D676B, A307C9D4A49A80E6, B66DD63FA73D285C, ACC27FDF5E202582, BF2D9C596B514F72);
		}

		static ::System::Boolean FindCloseFile(::System::IntPtr BAC7531F262F9CA9)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_FINDCLOSEFILE_OFFSET))(BAC7531F262F9CA9);
		}

		static ::System::Boolean DuplicateHandle(::System::IntPtr F52E8AD51315CC2B, ::System::IntPtr AEC6BC0D0E72D20A, ::System::IntPtr B29C9C6A6823AB9C, ::System::IntPtr& AAD96A8E1C0076A5, ::System::Int32 A307C9D4A49A80E6, ::System::Int32 ABF826729B414C42, ::System::Int32 ACC27FDF5E202582, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr&, ::System::Int32, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_DUPLICATEHANDLE_OFFSET))(F52E8AD51315CC2B, AEC6BC0D0E72D20A, B29C9C6A6823AB9C, AAD96A8E1C0076A5, A307C9D4A49A80E6, ABF826729B414C42, ACC27FDF5E202582, BF2D9C596B514F72);
		}

		static ::System::Int64 Seek(::System::IntPtr E60C781D5FF2FD9B, ::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Int64(*)(::System::IntPtr, ::System::Int64, ::System::IO::SeekOrigin, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_SEEK_OFFSET))(E60C781D5FF2FD9B, A9B543FB0CE9D405, A1E9FC52BB90CAF8, BF2D9C596B514F72);
		}

		static ::System::Boolean SetLength(::System::IntPtr E60C781D5FF2FD9B, ::System::Int64 A766843D968F3F74, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int64, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_SETLENGTH_OFFSET))(E60C781D5FF2FD9B, A766843D968F3F74, BF2D9C596B514F72);
		}

		static ::System::Int32 Read(::System::Runtime::InteropServices::SafeHandle* ED81FB9FD899285E, ::Il2CppArray<::System::Byte>* BBF0633549F8E249, ::System::Int32 A7555FFC4817C19D, ::System::Int32 A8641AFB2F850245, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Int32(*)(::System::Runtime::InteropServices::SafeHandle*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_READ_OFFSET))(ED81FB9FD899285E, BBF0633549F8E249, A7555FFC4817C19D, A8641AFB2F850245, BF2D9C596B514F72);
		}

		static ::System::Int64 GetLength(::System::IntPtr E60C781D5FF2FD9B, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Int64(*)(::System::IntPtr, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GETLENGTH_OFFSET))(E60C781D5FF2FD9B, BF2D9C596B514F72);
		}

		static ::System::String* GetCurrentDirectory(::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::String*(*)(::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GETCURRENTDIRECTORY_OFFSET))(BF2D9C596B514F72);
		}

		static ::System::Int64 Seek_1(::System::Runtime::InteropServices::SafeHandle* ED81FB9FD899285E, ::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Int64(*)(::System::Runtime::InteropServices::SafeHandle*, ::System::Int64, ::System::IO::SeekOrigin, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_SEEK_1_OFFSET))(ED81FB9FD899285E, A9B543FB0CE9D405, A1E9FC52BB90CAF8, BF2D9C596B514F72);
		}

		static ::System::IntPtr get_ConsoleError()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GET_CONSOLEERROR_OFFSET))();
		}

		static ::System::Int64 GetLength_1(::System::Runtime::InteropServices::SafeHandle* ED81FB9FD899285E, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Int64(*)(::System::Runtime::InteropServices::SafeHandle*, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GETLENGTH_1_OFFSET))(ED81FB9FD899285E, BF2D9C596B514F72);
		}

		static ::System::Int32 Write(::System::Runtime::InteropServices::SafeHandle* ED81FB9FD899285E, ::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 AF829422E7A67507, ::System::Int32 A8641AFB2F850245, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Int32(*)(::System::Runtime::InteropServices::SafeHandle*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_WRITE_OFFSET))(ED81FB9FD899285E, FB7E3A88246FD4A5, AF829422E7A67507, A8641AFB2F850245, BF2D9C596B514F72);
		}

		static ::System::Boolean SetFileAttributes(::PVOID F3750C4E81B54C2E, ::System::IO::FileAttributes F7457C9D34C65954, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::FileAttributes, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_SETFILEATTRIBUTES_OFFSET))(F3750C4E81B54C2E, F7457C9D34C65954, BF2D9C596B514F72);
		}

		static ::System::Int32 Write_1(::System::IntPtr E60C781D5FF2FD9B, ::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 AF829422E7A67507, ::System::Int32 A8641AFB2F850245, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_WRITE_1_OFFSET))(E60C781D5FF2FD9B, FB7E3A88246FD4A5, AF829422E7A67507, A8641AFB2F850245, BF2D9C596B514F72);
		}

		static ::System::Exception* GetException(::System::IO::MonoIOError BF2D9C596B514F72)
		{
			return ((::System::Exception*(*)(::System::IO::MonoIOError))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GETEXCEPTION_OFFSET))(BF2D9C596B514F72);
		}

		static ::System::IO::MonoFileType GetFileType_1(::System::IntPtr E60C781D5FF2FD9B, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::IO::MonoFileType(*)(::System::IntPtr, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GETFILETYPE_1_OFFSET))(E60C781D5FF2FD9B, BF2D9C596B514F72);
		}

		static ::System::Boolean SetCurrentDirectory(::System::String* F3750C4E81B54C2E, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_SETCURRENTDIRECTORY_OFFSET))(F3750C4E81B54C2E, BF2D9C596B514F72);
		}

		static ::System::IntPtr get_ConsoleOutput()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GET_CONSOLEOUTPUT_OFFSET))();
		}

		static ::System::Char get_AltDirectorySeparatorChar()
		{
			return ((::System::Char(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GET_ALTDIRECTORYSEPARATORCHAR_OFFSET))();
		}

		static ::System::Char get_DirectorySeparatorChar()
		{
			return ((::System::Char(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GET_DIRECTORYSEPARATORCHAR_OFFSET))();
		}

		static ::System::Int32 Read_1(::System::IntPtr E60C781D5FF2FD9B, ::Il2CppArray<::System::Byte>* BBF0633549F8E249, ::System::Int32 A7555FFC4817C19D, ::System::Int32 A8641AFB2F850245, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_READ_1_OFFSET))(E60C781D5FF2FD9B, BBF0633549F8E249, A7555FFC4817C19D, A8641AFB2F850245, BF2D9C596B514F72);
		}

		static ::System::Char get_PathSeparator()
		{
			return ((::System::Char(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GET_PATHSEPARATOR_OFFSET))();
		}

		static ::System::Boolean RemapPath(::System::String* F3750C4E81B54C2E, ::System::String*& F2EF87F79D1E1A32)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_REMAPPATH_OFFSET))(F3750C4E81B54C2E, F2EF87F79D1E1A32);
		}

		static ::System::Exception* GetException_1(::System::String* F3750C4E81B54C2E, ::System::IO::MonoIOError BF2D9C596B514F72)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::IO::MonoIOError))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GETEXCEPTION_1_OFFSET))(F3750C4E81B54C2E, BF2D9C596B514F72);
		}

		static ::System::Boolean SetFileAttributes_1(::System::String* F3750C4E81B54C2E, ::System::IO::FileAttributes F7457C9D34C65954, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::IO::FileAttributes, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_SETFILEATTRIBUTES_1_OFFSET))(F3750C4E81B54C2E, F7457C9D34C65954, BF2D9C596B514F72);
		}

		static ::System::IntPtr get_ConsoleInput()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GET_CONSOLEINPUT_OFFSET))();
		}

		static ::System::Boolean SetCurrentDirectory_1(::PVOID F3750C4E81B54C2E, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_SETCURRENTDIRECTORY_1_OFFSET))(F3750C4E81B54C2E, BF2D9C596B514F72);
		}

		static ::System::Void DumpHandles()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_DUMPHANDLES_OFFSET))();
		}

		static ::System::Boolean CreatePipe(::System::IntPtr& E96E04D1374AAC38, ::System::IntPtr& BE64089AC446239F, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::IntPtr&, ::System::IntPtr&, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_CREATEPIPE_OFFSET))(E96E04D1374AAC38, BE64089AC446239F, BF2D9C596B514F72);
		}

		static ::System::Boolean Cancel_internal(::System::IntPtr E60C781D5FF2FD9B, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_CANCEL_INTERNAL_OFFSET))(E60C781D5FF2FD9B, BF2D9C596B514F72);
		}

		static ::System::Char get_VolumeSeparatorChar()
		{
			return ((::System::Char(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_GET_VOLUMESEPARATORCHAR_OFFSET))();
		}

		static ::System::Boolean SetLength_1(::System::Runtime::InteropServices::SafeHandle* ED81FB9FD899285E, ::System::Int64 A766843D968F3F74, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::Runtime::InteropServices::SafeHandle*, ::System::Int64, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_SETLENGTH_1_OFFSET))(ED81FB9FD899285E, A766843D968F3F74, BF2D9C596B514F72);
		}

		static ::System::Boolean Close(::System::IntPtr E60C781D5FF2FD9B, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_CLOSE_OFFSET))(E60C781D5FF2FD9B, BF2D9C596B514F72);
		}

		static ::System::Boolean Cancel(::System::Runtime::InteropServices::SafeHandle* ED81FB9FD899285E, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::Runtime::InteropServices::SafeHandle*, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MONOIO_CANCEL_OFFSET))(ED81FB9FD899285E, BF2D9C596B514F72);
		}
	};
}
