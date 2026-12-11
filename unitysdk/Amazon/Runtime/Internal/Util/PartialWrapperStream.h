#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/WrapperStream.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System::IO { class Stream; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD666E40)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD666EE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_GET_REMAININGPARTSIZE_OFFSET UNITYSDK_OFFSET(0xD666A40)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0xD666D10)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_READ_OFFSET UNITYSDK_OFFSET(0xD6669B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0xD666AF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0xD666EB0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD666AB0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0xD666E80)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_WRITEBYTE_OFFSET UNITYSDK_OFFSET(0xD666F50)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0xD666F20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD666BC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM___N__0_OFFSET UNITYSDK_OFFSET(0xD666A70)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int PartialWrapperStream_TypeDefinitionIndex = 41647;

	class PartialWrapperStream : public ::Amazon::Runtime::Internal::Util::WrapperStream
	{
	public:
		::System::Int64 partSize; // 0x30
		::System::Int64 initialPosition; // 0x38

		::System::Void _ctor(::System::IO::Stream* EB30153A0677D6FC, ::System::Int64 F26758834EB5B889)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM__CTOR_OFFSET))(this, EB30153A0677D6FC, F26758834EB5B889);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* __n__0(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM___N__0_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_GET_LENGTH_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_WRITEASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Void SetLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_SETLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_GET_POSITION_OFFSET))(this);
		}

		::System::Void Write(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_WRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void WriteByte(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_WRITEBYTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_RemainingPartSize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALWRAPPERSTREAM_GET_REMAININGPARTSIZE_OFFSET))(this);
		}
	};
}
