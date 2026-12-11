#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/WrapperStream.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime::Internal::Compression { class ICompressionAlgorithm; }
namespace System::IO { class MemoryStream; }
namespace System::IO { class Stream; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD566510)
#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0xD5663E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_GET_HASLENGTH_OFFSET UNITYSDK_OFFSET(0xD5663D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD566070)
#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_INIT_OFFSET UNITYSDK_OFFSET(0xD5663F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0xD5662A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_READ_OFFSET UNITYSDK_OFFSET(0xD5660D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_RESET_OFFSET UNITYSDK_OFFSET(0xD566610)
#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD5665B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD566580)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int CompressionWrapperStream_TypeDefinitionIndex = 40851;

	class CompressionWrapperStream : public ::Amazon::Runtime::Internal::Util::WrapperStream
	{
	public:
		::System::IO::MemoryStream* _outputBufferStream; // 0x30
		::Il2CppArray<::System::Byte>* _inputBuffer; // 0x38
		::Amazon::Runtime::Internal::Compression::ICompressionAlgorithm* _compressionAlgorithm; // 0x40
		::System::IO::Stream* _compressionStream; // 0x48
		::System::Int32 _defaultChunkSize; // 0x50
		::System::Boolean _hitEnd; // 0x54

		::System::Void _ctor(::System::IO::Stream* E9A8843FBD08F1CB, ::Amazon::Runtime::Internal::Compression::ICompressionAlgorithm* B5FE023CD2494F12)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::Amazon::Runtime::Internal::Compression::ICompressionAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM__CTOR_OFFSET))(this, E9A8843FBD08F1CB, B5FE023CD2494F12);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_GET_POSITION_OFFSET))(this);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Boolean get_HasLength()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_GET_HASLENGTH_OFFSET))(this);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_INIT_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM_RESET_OFFSET))(this);
		}
	};
}
