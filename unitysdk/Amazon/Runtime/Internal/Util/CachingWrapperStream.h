#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/WrapperStream.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class Stream; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_GET_ALLREADBYTES_OFFSET UNITYSDK_OFFSET(0xD5FF400)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0xD5FF410)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_GET_LOGGABLEREADBYTES_OFFSET UNITYSDK_OFFSET(0xD5FF080)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD5FF640)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0xD5FF270)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_READ_OFFSET UNITYSDK_OFFSET(0xD5FF420)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0xD5FF580)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_SET_ALLREADBYTES_OFFSET UNITYSDK_OFFSET(0xD5FF3F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD5FF5E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_UPDATECACHEAFTERREADING_OFFSET UNITYSDK_OFFSET(0xD5FF4B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FF390)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM___N__0_OFFSET UNITYSDK_OFFSET(0xD5FF1F0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int CachingWrapperStream_TypeDefinitionIndex = 41325;

	class CachingWrapperStream : public ::Amazon::Runtime::Internal::Util::WrapperStream
	{
	public:
		::System::Collections::Generic::List_1<::System::Byte>* _AllReadBytes_k__BackingField; // 0x30
		::System::Nullable_1<::System::Int32> _cacheLimit; // 0x38
		::System::Int32 _cachedBytes; // 0x40

		::System::Void _ctor(::System::IO::Stream* E9A8843FBD08F1CB, ::System::Nullable_1<::System::Int32> EFF2770C7008D2B7)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM__CTOR_OFFSET))(this, E9A8843FBD08F1CB, EFF2770C7008D2B7);
		}

		::System::Collections::Generic::List_1<::System::Byte>* get_LoggableReadBytes()
		{
			return ((::System::Collections::Generic::List_1<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_GET_LOGGABLEREADBYTES_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* __n__0(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM___N__0_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Void set_AllReadBytes(::System::Collections::Generic::List_1<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_SET_ALLREADBYTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Byte>* get_AllReadBytes()
		{
			return ((::System::Collections::Generic::List_1<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_GET_ALLREADBYTES_OFFSET))(this);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_GET_POSITION_OFFSET))(this);
		}

		::System::Void UpdateCacheAfterReading(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F1F9924B05C6DB09)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CACHINGWRAPPERSTREAM_UPDATECACHEAFTERREADING_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F1F9924B05C6DB09);
		}
	};
}
