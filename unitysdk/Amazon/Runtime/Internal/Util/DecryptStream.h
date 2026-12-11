#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/WrapperStream.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime::Internal::Util { class IDecryptionWrapper; }
namespace System::IO { class Stream; }
namespace System::Security::Cryptography { class CryptoStream; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_GET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0xD572F20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0xD572F40)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_GET_CRYPTOSTREAM_OFFSET UNITYSDK_OFFSET(0xD572FE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD572DE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0xD572CB0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_READ_OFFSET UNITYSDK_OFFSET(0xD572EF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0xD572FF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_SET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0xD572F50)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_SET_CRYPTOSTREAM_OFFSET UNITYSDK_OFFSET(0xD572F30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD572F60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_VALIDATEBASESTREAM_OFFSET UNITYSDK_OFFSET(0xD572E40)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD572FC0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int DecryptStream_TypeDefinitionIndex = 40914;

	class DecryptStream : public ::Amazon::Runtime::Internal::Util::WrapperStream
	{
	public:
		::Amazon::Runtime::Internal::Util::IDecryptionWrapper* _Algorithm_k__BackingField; // 0x30
		::System::Security::Cryptography::CryptoStream* _CryptoStream_k__BackingField; // 0x38

		::System::Void _ctor(::System::IO::Stream* E9A8843FBD08F1CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM__CTOR_OFFSET))(this, E9A8843FBD08F1CB);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_GET_POSITION_OFFSET))(this);
		}

		::System::Void ValidateBaseStream()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_VALIDATEBASESTREAM_OFFSET))(this);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::Amazon::Runtime::Internal::Util::IDecryptionWrapper* get_Algorithm()
		{
			return ((::Amazon::Runtime::Internal::Util::IDecryptionWrapper*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_GET_ALGORITHM_OFFSET))(this);
		}

		::System::Void set_CryptoStream(::System::Security::Cryptography::CryptoStream* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::CryptoStream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_SET_CRYPTOSTREAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::Void set_Algorithm(::Amazon::Runtime::Internal::Util::IDecryptionWrapper* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::IDecryptionWrapper*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_SET_ALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Security::Cryptography::CryptoStream* get_CryptoStream()
		{
			return ((::System::Security::Cryptography::CryptoStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_GET_CRYPTOSTREAM_OFFSET))(this);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}
	};
}
