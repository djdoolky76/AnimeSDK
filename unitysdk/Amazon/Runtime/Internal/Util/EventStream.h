#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/WrapperStream.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime::Internal::Util { class EventStream_ReadProgress; }
namespace System::IO { class Stream; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_ADD_ONREAD_OFFSET UNITYSDK_OFFSET(0xD5BFCF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5BFA40)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_FLUSHASYNC_OFFSET UNITYSDK_OFFSET(0xD5BF960)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0xD5BFB10)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0xD5BFDF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0xD5BFCC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_CANTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5BFD90)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0xD5BF990)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD5BFE20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD5BFD60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5BFA50)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5BFE50)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0xD5BFB40)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READ_OFFSET UNITYSDK_OFFSET(0xD5BF9C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_REMOVE_ONREAD_OFFSET UNITYSDK_OFFSET(0xD5BF8C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0xD5BFDC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0xD5BFA80)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD5BFC60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_SET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5BF930)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_SET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5BFAB0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0xD5BFA10)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_WRITEBYTE_OFFSET UNITYSDK_OFFSET(0xD5BFC90)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0xD5BFAE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD5BF8A0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int EventStream_TypeDefinitionIndex = 41149;

	class EventStream : public ::Amazon::Runtime::Internal::Util::WrapperStream
	{
	public:
		::Amazon::Runtime::Internal::Util::EventStream_ReadProgress* OnRead; // 0x30
		::System::Boolean disableClose; // 0x38

		::System::Void _ctor(::System::IO::Stream* EB30153A0677D6FC, ::System::Boolean F9F33E89F29BE6AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM__CTOR_OFFSET))(this, EB30153A0677D6FC, F9F33E89F29BE6AD);
		}

		::System::Void remove_OnRead(::Amazon::Runtime::Internal::Util::EventStream_ReadProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::EventStream_ReadProgress*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_REMOVE_ONREAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReadTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_SET_READTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task* FlushAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_FLUSHASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Boolean get_CanWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_CANWRITE_OFFSET))(this);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_WRITEASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Int32 get_ReadTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_READTIMEOUT_OFFSET))(this);
		}

		::System::Void SetLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_SETLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WriteTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_SET_WRITETIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Write(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_WRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_FLUSH_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteByte(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_WRITEBYTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::Void add_OnRead(::Amazon::Runtime::Internal::Util::EventStream_ReadProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::EventStream_ReadProgress*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_ADD_ONREAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_POSITION_OFFSET))(this);
		}

		::System::Boolean get_CanTimeout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_CANTIMEOUT_OFFSET))(this);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}

		::System::Boolean get_CanRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_CANREAD_OFFSET))(this);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_LENGTH_OFFSET))(this);
		}

		::System::Int32 get_WriteTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_GET_WRITETIMEOUT_OFFSET))(this);
		}
	};
}
