#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CompressionEncodingAlgorithm.h"
#include "unitysdk/System/Object.h"

namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_COMPRESSION_GZIPCOMPRESSION_COMPRESS_OFFSET UNITYSDK_OFFSET(0xD567680)
#define AMAZON_RUNTIME_INTERNAL_COMPRESSION_GZIPCOMPRESSION_GETCOMPRESSIONSTREAM_OFFSET UNITYSDK_OFFSET(0xD567A20)
#define AMAZON_RUNTIME_INTERNAL_COMPRESSION_GZIPCOMPRESSION_GET_ALGORITHMID_OFFSET UNITYSDK_OFFSET(0xD567A10)
#define AMAZON_RUNTIME_INTERNAL_COMPRESSION_GZIPCOMPRESSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD567670)

namespace Amazon::Runtime::Internal::Compression
{
	inline static constexpr unsigned int GZipCompression_TypeDefinitionIndex = 40858;

	class GZipCompression : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_COMPRESSION_GZIPCOMPRESSION__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* Compress(::Il2CppArray<::System::Byte>* EE7BAD7D08F5004D)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_COMPRESSION_GZIPCOMPRESSION_COMPRESS_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::Amazon::Runtime::CompressionEncodingAlgorithm get_AlgorithmId()
		{
			return ((::Amazon::Runtime::CompressionEncodingAlgorithm(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_COMPRESSION_GZIPCOMPRESSION_GET_ALGORITHMID_OFFSET))(this);
		}

		::System::IO::Stream* GetCompressionStream(::System::IO::Stream* B911827E5259EC02)
		{
			return ((::System::IO::Stream*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_COMPRESSION_GZIPCOMPRESSION_GETCOMPRESSIONSTREAM_OFFSET))(this, B911827E5259EC02);
		}
	};
}
