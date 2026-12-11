#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/ReadOnlyWrapperStream.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System::IO { class Stream; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD6663D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD6665A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM_GET_REMAININGSIZE_OFFSET UNITYSDK_OFFSET(0xD6663C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0xD666420)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM_READ_OFFSET UNITYSDK_OFFSET(0xD666540)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD666390)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM___N__0_OFFSET UNITYSDK_OFFSET(0xD6663E0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int PartialReadOnlyWrapperStream_TypeDefinitionIndex = 41641;

	class PartialReadOnlyWrapperStream : public ::Amazon::Runtime::Internal::Util::ReadOnlyWrapperStream
	{
	public:
		::System::Int64 _size; // 0x30
		::System::Int64 _currentPosition; // 0x38

		::System::Void _ctor(::System::IO::Stream* E9A8843FBD08F1CB, ::System::Int64 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM__CTOR_OFFSET))(this, E9A8843FBD08F1CB, F0C4195D45FF4AC5);
		}

		::System::Int64 get_RemainingSize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM_GET_REMAININGSIZE_OFFSET))(this);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM_GET_LENGTH_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* __n__0(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM___N__0_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM_GET_POSITION_OFFSET))(this);
		}
	};
}
