#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CompressionEncodingAlgorithm.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Compression { class ICompressionAlgorithm; }

#define AMAZON_RUNTIME_INTERNAL_COMPRESSION_COMPRESSIONFACTORY_GETCOMPRESSIONALGORITHM_OFFSET UNITYSDK_OFFSET(0xD619DC0)

namespace Amazon::Runtime::Internal::Compression
{
	inline static constexpr unsigned int CompressionFactory_TypeDefinitionIndex = 41410;

	class CompressionFactory : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Compression::ICompressionAlgorithm* GetCompressionAlgorithm(::Amazon::Runtime::CompressionEncodingAlgorithm F001312809ED3B48)
		{
			return ((::Amazon::Runtime::Internal::Compression::ICompressionAlgorithm*(*)(::Amazon::Runtime::CompressionEncodingAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_COMPRESSION_COMPRESSIONFACTORY_GETCOMPRESSIONALGORITHM_OFFSET))(F001312809ED3B48);
		}
	};
}
