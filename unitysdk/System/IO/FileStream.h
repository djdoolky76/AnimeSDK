#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/FileAccess.h"
#include "unitysdk/System/IO/FileMode.h"
#include "unitysdk/System/IO/FileOptions.h"
#include "unitysdk/System/IO/FileShare.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/IO/Stream.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Microsoft::Win32::SafeHandles { class SafeFileHandle; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::InteropServices { class SafeHandle; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_IO_FILESTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x142EC330)
#define SYSTEM_IO_FILESTREAM_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x142E9540)
#define SYSTEM_IO_FILESTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x142EB170)
#define SYSTEM_IO_FILESTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x142E9C50)
#define SYSTEM_IO_FILESTREAM_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x142EC0A0)
#define SYSTEM_IO_FILESTREAM_EXPOSEHANDLE_OFFSET UNITYSDK_OFFSET(0x142EBAB0)
#define SYSTEM_IO_FILESTREAM_FINALIZE_OFFSET UNITYSDK_OFFSET(0x142EC810)
#define SYSTEM_IO_FILESTREAM_FLUSHASYNC_OFFSET UNITYSDK_OFFSET(0x142E9E00)
#define SYSTEM_IO_FILESTREAM_FLUSHBUFFERIFDIRTY_OFFSET UNITYSDK_OFFSET(0x142E9440)
#define SYSTEM_IO_FILESTREAM_FLUSHBUFFER_OFFSET UNITYSDK_OFFSET(0x142E9450)
#define SYSTEM_IO_FILESTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0x142EBAF0)
#define SYSTEM_IO_FILESTREAM_GETSECUREFILENAME_1_OFFSET UNITYSDK_OFFSET(0x142E9C30)
#define SYSTEM_IO_FILESTREAM_GETSECUREFILENAME_OFFSET UNITYSDK_OFFSET(0x142EB8A0)
#define SYSTEM_IO_FILESTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x142EC320)
#define SYSTEM_IO_FILESTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x142EBEA0)
#define SYSTEM_IO_FILESTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x142EBB50)
#define SYSTEM_IO_FILESTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x142EAF40)
#define SYSTEM_IO_FILESTREAM_GET_NAME_OFFSET UNITYSDK_OFFSET(0x142EA7D0)
#define SYSTEM_IO_FILESTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x142EC220)
#define SYSTEM_IO_FILESTREAM_GET_SAFEFILEHANDLE_OFFSET UNITYSDK_OFFSET(0x142EBA70)
#define SYSTEM_IO_FILESTREAM_INITBUFFER_OFFSET UNITYSDK_OFFSET(0x142EBBA0)
#define SYSTEM_IO_FILESTREAM_INIT_OFFSET UNITYSDK_OFFSET(0x142EA560)
#define SYSTEM_IO_FILESTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0x142EBDF0)
#define SYSTEM_IO_FILESTREAM_READBYTE_OFFSET UNITYSDK_OFFSET(0x142EB920)
#define SYSTEM_IO_FILESTREAM_READDATA_OFFSET UNITYSDK_OFFSET(0x142EB080)
#define SYSTEM_IO_FILESTREAM_READINTERNAL_OFFSET UNITYSDK_OFFSET(0x142EAA60)
#define SYSTEM_IO_FILESTREAM_READSEGMENT_OFFSET UNITYSDK_OFFSET(0x142EB030)
#define SYSTEM_IO_FILESTREAM_READ_OFFSET UNITYSDK_OFFSET(0x142EA7E0)
#define SYSTEM_IO_FILESTREAM_REFILLBUFFER_OFFSET UNITYSDK_OFFSET(0x142EB120)
#define SYSTEM_IO_FILESTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0x142E9A00)
#define SYSTEM_IO_FILESTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x142EB4A0)
#define SYSTEM_IO_FILESTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x142EBEE0)
#define SYSTEM_IO_FILESTREAM_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x142EBFF0)
#define SYSTEM_IO_FILESTREAM_WRITEBYTE_OFFSET UNITYSDK_OFFSET(0x142EC6A0)
#define SYSTEM_IO_FILESTREAM_WRITEINTERNAL_OFFSET UNITYSDK_OFFSET(0x142EADE0)
#define SYSTEM_IO_FILESTREAM_WRITESEGMENT_OFFSET UNITYSDK_OFFSET(0x142EB8C0)
#define SYSTEM_IO_FILESTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x142EAB80)
#define SYSTEM_IO_FILESTREAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x142EB150)
#define SYSTEM_IO_FILESTREAM__CTOR_10_OFFSET UNITYSDK_OFFSET(0x142EBFC0)
#define SYSTEM_IO_FILESTREAM__CTOR_11_OFFSET UNITYSDK_OFFSET(0x142EC880)
#define SYSTEM_IO_FILESTREAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x142EA4F0)
#define SYSTEM_IO_FILESTREAM__CTOR_2_OFFSET UNITYSDK_OFFSET(0x142EAB40)
#define SYSTEM_IO_FILESTREAM__CTOR_3_OFFSET UNITYSDK_OFFSET(0x142EB690)
#define SYSTEM_IO_FILESTREAM__CTOR_4_OFFSET UNITYSDK_OFFSET(0x142EB6F0)
#define SYSTEM_IO_FILESTREAM__CTOR_5_OFFSET UNITYSDK_OFFSET(0x142EB760)
#define SYSTEM_IO_FILESTREAM__CTOR_6_OFFSET UNITYSDK_OFFSET(0x142EB790)
#define SYSTEM_IO_FILESTREAM__CTOR_7_OFFSET UNITYSDK_OFFSET(0x142EBB60)
#define SYSTEM_IO_FILESTREAM__CTOR_8_OFFSET UNITYSDK_OFFSET(0x142EBEB0)
#define SYSTEM_IO_FILESTREAM__CTOR_9_OFFSET UNITYSDK_OFFSET(0x142E9EA0)
#define SYSTEM_IO_FILESTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x142E9E60)

namespace System::IO
{
	inline static constexpr unsigned int FileStream_TypeDefinitionIndex = 42812;

	class FileStream : public ::System::IO::Stream
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_buf_recycle()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(FileStream_TypeDefinitionIndex)->GetStaticField(0x2CAC8, 2);
		}
		static ::System::Object** StaticGet_buf_recycle_lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FileStream_TypeDefinitionIndex)->GetStaticField(0x2CAD0, 2);
		}
		::Il2CppArray<::System::Byte>* buf; // 0x28
		::System::String* name; // 0x30
		::Microsoft::Win32::SafeHandles::SafeFileHandle* safeHandle; // 0x38
		::System::Int32 buf_size; // 0x40
		::System::IO::FileAccess access; // 0x44
		::System::Int64 buf_start; // 0x48
		::System::Int32 buf_offset; // 0x50
		::System::Int32 buf_length; // 0x54
		::System::Int64 append_startpos; // 0x58
		::System::Boolean anonymous; // 0x60
		::System::Boolean buf_dirty; // 0x61
		::System::Boolean owner; // 0x62
		::System::Boolean isExposed; // 0x63
		::System::Boolean canseek; // 0x64
		::System::Boolean async; // 0x65

		::System::Void _ctor(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::IO::FileShare B66DD63FA73D285C, ::System::Int32 E24CCF5EA8CFE8C7, ::System::IO::FileOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::IO::FileOptions))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_OFFSET))(this, F3750C4E81B54C2E, AD0883B4E44D676B, A307C9D4A49A80E6, B66DD63FA73D285C, E24CCF5EA8CFE8C7, ACC27FDF5E202582);
		}

		::System::Void _ctor_1(::Microsoft::Win32::SafeHandles::SafeFileHandle* E60C781D5FF2FD9B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Boolean F6D653C012CD4418)
		{
			return ((::System::Void(*)(::PVOID, ::Microsoft::Win32::SafeHandles::SafeFileHandle*, ::System::IO::FileAccess, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_1_OFFSET))(this, E60C781D5FF2FD9B, A307C9D4A49A80E6, E24CCF5EA8CFE8C7, F6D653C012CD4418);
		}

		::System::Void _ctor_2(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::IO::FileShare B66DD63FA73D285C, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Boolean F6D653C012CD4418, ::System::Boolean A730940EB9A82D02)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_2_OFFSET))(this, F3750C4E81B54C2E, AD0883B4E44D676B, A307C9D4A49A80E6, B66DD63FA73D285C, E24CCF5EA8CFE8C7, F6D653C012CD4418, A730940EB9A82D02);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_3(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B, ::System::IO::FileAccess A307C9D4A49A80E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_3_OFFSET))(this, F3750C4E81B54C2E, AD0883B4E44D676B, A307C9D4A49A80E6);
		}

		::System::Void _ctor_4(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::IO::FileMode))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_4_OFFSET))(this, F3750C4E81B54C2E, AD0883B4E44D676B);
		}

		::System::Void _ctor_5(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::IO::FileShare B66DD63FA73D285C, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_5_OFFSET))(this, F3750C4E81B54C2E, AD0883B4E44D676B, A307C9D4A49A80E6, B66DD63FA73D285C, E24CCF5EA8CFE8C7);
		}

		::System::Void _ctor_6(::System::IntPtr E60C781D5FF2FD9B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::Boolean E3F51D99A663BC7B, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Boolean F6D653C012CD4418, ::System::Boolean F74B995EF18CB69C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::IO::FileAccess, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_6_OFFSET))(this, E60C781D5FF2FD9B, A307C9D4A49A80E6, E3F51D99A663BC7B, E24CCF5EA8CFE8C7, F6D653C012CD4418, F74B995EF18CB69C);
		}

		::System::Void _ctor_7(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::IO::FileShare B66DD63FA73D285C, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Boolean F011700090C8F9EE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_7_OFFSET))(this, F3750C4E81B54C2E, AD0883B4E44D676B, A307C9D4A49A80E6, B66DD63FA73D285C, E24CCF5EA8CFE8C7, F011700090C8F9EE);
		}

		::System::Void _ctor_8(::System::IntPtr E60C781D5FF2FD9B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::Boolean E3F51D99A663BC7B, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::IO::FileAccess, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_8_OFFSET))(this, E60C781D5FF2FD9B, A307C9D4A49A80E6, E3F51D99A663BC7B, E24CCF5EA8CFE8C7);
		}

		::System::Void _ctor_9(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::IO::FileShare B66DD63FA73D285C, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Boolean A730940EB9A82D02, ::System::IO::FileOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::Boolean, ::System::IO::FileOptions))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_9_OFFSET))(this, F3750C4E81B54C2E, AD0883B4E44D676B, A307C9D4A49A80E6, B66DD63FA73D285C, E24CCF5EA8CFE8C7, A730940EB9A82D02, ACC27FDF5E202582);
		}

		::System::Void _ctor_10(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::IO::FileShare B66DD63FA73D285C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_10_OFFSET))(this, F3750C4E81B54C2E, AD0883B4E44D676B, A307C9D4A49A80E6, B66DD63FA73D285C);
		}

		::System::Void _ctor_11(::Microsoft::Win32::SafeHandles::SafeFileHandle* E60C781D5FF2FD9B, ::System::IO::FileAccess A307C9D4A49A80E6)
		{
			return ((::System::Void(*)(::PVOID, ::Microsoft::Win32::SafeHandles::SafeFileHandle*, ::System::IO::FileAccess))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM__CTOR_11_OFFSET))(this, E60C781D5FF2FD9B, A307C9D4A49A80E6);
		}

		::System::Void FlushBufferIfDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_FLUSHBUFFERIFDIRTY_OFFSET))(this);
		}

		::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 EA870B4130DB369A, ::System::AsyncCallback* B885A38E12806301, ::System::Object* FD402CA76191F4FE)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_BEGINWRITE_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405, EA870B4130DB369A, B885A38E12806301, FD402CA76191F4FE);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}

		::System::Int32 EndRead(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_ENDREAD_OFFSET))(this, FE405347B1F44810);
		}

		::System::Threading::Tasks::Task* FlushAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_FLUSHASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_GET_NAME_OFFSET))(this);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_READ_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void Write(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_WRITE_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_GET_LENGTH_OFFSET))(this);
		}

		::System::Int32 ReadInternal(::Il2CppArray<::System::Byte>* BBF0633549F8E249, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_READINTERNAL_OFFSET))(this, BBF0633549F8E249, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Int32 ReadData(::System::Runtime::InteropServices::SafeHandle* ED81FB9FD899285E, ::Il2CppArray<::System::Byte>* E660328B60F6370A, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Runtime::InteropServices::SafeHandle*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_READDATA_OFFSET))(this, ED81FB9FD899285E, E660328B60F6370A, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void SetLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_SETLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 ReadSegment(::Il2CppArray<::System::Byte>* BBF0633549F8E249, ::System::Int32 A7555FFC4817C19D, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_READSEGMENT_OFFSET))(this, BBF0633549F8E249, A7555FFC4817C19D, A8641AFB2F850245);
		}

		::System::String* GetSecureFileName(::System::String* E4C94691F5DEF2FB, ::System::Boolean E16EAA97B2E9FAE0)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_GETSECUREFILENAME_OFFSET))(this, E4C94691F5DEF2FB, E16EAA97B2E9FAE0);
		}

		::System::Void WriteInternal(::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_WRITEINTERNAL_OFFSET))(this, FB7E3A88246FD4A5, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Int32 ReadByte()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_READBYTE_OFFSET))(this);
		}

		::Microsoft::Win32::SafeHandles::SafeFileHandle* get_SafeFileHandle()
		{
			return ((::Microsoft::Win32::SafeHandles::SafeFileHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_GET_SAFEFILEHANDLE_OFFSET))(this);
		}

		::System::Void FlushBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_FLUSHBUFFER_OFFSET))(this);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_FLUSH_OFFSET))(this);
		}

		::System::Boolean get_CanWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_GET_CANWRITE_OFFSET))(this);
		}

		::System::Void InitBuffer(::System::Int32 F0C4195D45FF4AC5, ::System::Boolean FB1224DCA6C86B33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_INITBUFFER_OFFSET))(this, F0C4195D45FF4AC5, FB1224DCA6C86B33);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::String* GetSecureFileName_1(::System::String* E4C94691F5DEF2FB)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_GETSECUREFILENAME_1_OFFSET))(this, E4C94691F5DEF2FB);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ExposeHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_EXPOSEHANDLE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_WRITEASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Int32 WriteSegment(::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 AF829422E7A67507, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_WRITESEGMENT_OFFSET))(this, FB7E3A88246FD4A5, AF829422E7A67507, A8641AFB2F850245);
		}

		::System::Void EndWrite(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_ENDWRITE_OFFSET))(this, FE405347B1F44810);
		}

		::System::Void RefillBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_REFILLBUFFER_OFFSET))(this);
		}

		::System::Void Init(::Microsoft::Win32::SafeHandles::SafeFileHandle* ED81FB9FD899285E, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::Boolean E3F51D99A663BC7B, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Boolean F6D653C012CD4418, ::System::Boolean F74B995EF18CB69C)
		{
			return ((::System::Void(*)(::PVOID, ::Microsoft::Win32::SafeHandles::SafeFileHandle*, ::System::IO::FileAccess, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_INIT_OFFSET))(this, ED81FB9FD899285E, A307C9D4A49A80E6, E3F51D99A663BC7B, E24CCF5EA8CFE8C7, F6D653C012CD4418, F74B995EF18CB69C);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_GET_POSITION_OFFSET))(this);
		}

		::System::Boolean get_CanRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_GET_CANREAD_OFFSET))(this);
		}

		::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 EA870B4130DB369A, ::System::AsyncCallback* B885A38E12806301, ::System::Object* FD402CA76191F4FE)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_BEGINREAD_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405, EA870B4130DB369A, B885A38E12806301, FD402CA76191F4FE);
		}

		::System::Void WriteByte(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_WRITEBYTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESTREAM_FINALIZE_OFFSET))(this);
		}
	};
}
