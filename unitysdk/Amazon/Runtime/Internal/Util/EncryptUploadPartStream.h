#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/WrapperStream.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime::Internal::Util { class IEncryptionWrapper; }
namespace System::IO { class Stream; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_APPEND_OFFSET UNITYSDK_OFFSET(0xD54F710)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_GET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0xD54F550)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0xD54F570)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_GET_INITIALIZATIONVECTOR_OFFSET UNITYSDK_OFFSET(0xD54F700)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD54F840)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD54F690)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0xD54F410)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_READ_OFFSET UNITYSDK_OFFSET(0xD54F7F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0xD54F580)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_SET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0xD54F660)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_SET_INITIALIZATIONVECTOR_OFFSET UNITYSDK_OFFSET(0xD54F560)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD54F670)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_VALIDATEBASESTREAM_OFFSET UNITYSDK_OFFSET(0xD54F360)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD54F310)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM___N__0_OFFSET UNITYSDK_OFFSET(0xD54F6C0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int EncryptUploadPartStream_TypeDefinitionIndex = 40812;

	class EncryptUploadPartStream : public ::Amazon::Runtime::Internal::Util::WrapperStream
	{
	public:
		// static const ::System::Int32 InternalEncryptionBlockSize = 0x10; // 0x0
		::Amazon::Runtime::Internal::Util::IEncryptionWrapper* _Algorithm_k__BackingField; // 0x30
		::Il2CppArray<::System::Byte>* internalBuffer; // 0x38
		::Il2CppArray<::System::Byte>* _InitializationVector_k__BackingField; // 0x40

		::System::Void _ctor(::System::IO::Stream* E9A8843FBD08F1CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM__CTOR_OFFSET))(this, E9A8843FBD08F1CB);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::Amazon::Runtime::Internal::Util::IEncryptionWrapper* get_Algorithm()
		{
			return ((::Amazon::Runtime::Internal::Util::IEncryptionWrapper*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_GET_ALGORITHM_OFFSET))(this);
		}

		::System::Void set_InitializationVector(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_SET_INITIALIZATIONVECTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}

		::System::Void set_Algorithm(::Amazon::Runtime::Internal::Util::IEncryptionWrapper* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::IEncryptionWrapper*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_SET_ALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ValidateBaseStream()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_VALIDATEBASESTREAM_OFFSET))(this);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_GET_POSITION_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* __n__0(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM___N__0_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::Il2CppArray<::System::Byte>* get_InitializationVector()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_GET_INITIALIZATIONVECTOR_OFFSET))(this);
		}

		::System::Int32 Append(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 BBBB12940B6E9AD9)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_APPEND_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, BBBB12940B6E9AD9);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM_GET_LENGTH_OFFSET))(this);
		}
	};
}
