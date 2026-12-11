#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/WrapperStream.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime::Internal::Util { class IEncryptionWrapper; }
namespace System::IO { class Stream; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_APPEND_OFFSET UNITYSDK_OFFSET(0xD632B00)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_GET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0xD632830)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0xD632E50)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD632D70)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD632D00)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0xD632850)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_READ_OFFSET UNITYSDK_OFFSET(0xD632A70)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0xD632990)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_SET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0xD632840)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD632F10)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_VALIDATEBASESTREAM_OFFSET UNITYSDK_OFFSET(0xD632E60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD632F30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM___N__0_OFFSET UNITYSDK_OFFSET(0xD632D30)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int EncryptStream_TypeDefinitionIndex = 41484;

	class EncryptStream : public ::Amazon::Runtime::Internal::Util::WrapperStream
	{
	public:
		// static const ::System::Int32 internalEncryptionBlockSize = 0x10; // 0x0
		::Amazon::Runtime::Internal::Util::IEncryptionWrapper* _Algorithm_k__BackingField; // 0x30
		::Il2CppArray<::System::Byte>* internalBuffer; // 0x38
		::System::Boolean performedLastBlockTransform; // 0x40

		::System::Void _ctor(::System::IO::Stream* E9A8843FBD08F1CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM__CTOR_OFFSET))(this, E9A8843FBD08F1CB);
		}

		::Amazon::Runtime::Internal::Util::IEncryptionWrapper* get_Algorithm()
		{
			return ((::Amazon::Runtime::Internal::Util::IEncryptionWrapper*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_GET_ALGORITHM_OFFSET))(this);
		}

		::System::Void set_Algorithm(::Amazon::Runtime::Internal::Util::IEncryptionWrapper* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::IEncryptionWrapper*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_SET_ALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_GET_POSITION_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* __n__0(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM___N__0_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_GET_LENGTH_OFFSET))(this);
		}

		::System::Int32 Append(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int64 ED2FAF9CBC877F64, ::System::Int32 BBBB12940B6E9AD9)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_APPEND_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, ED2FAF9CBC877F64, BBBB12940B6E9AD9);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::Void ValidateBaseStream()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_VALIDATEBASESTREAM_OFFSET))(this);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTSTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
