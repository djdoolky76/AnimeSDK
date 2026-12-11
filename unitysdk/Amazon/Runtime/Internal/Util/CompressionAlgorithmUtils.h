#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CompressionEncodingAlgorithm.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class IRequest; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONALGORITHMUTILS_SETCOMPRESSIONALGORITHM_OFFSET UNITYSDK_OFFSET(0xD667E00)
#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONALGORITHMUTILS_SETREQUESTHEADER_OFFSET UNITYSDK_OFFSET(0xD6679F0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int CompressionAlgorithmUtils_TypeDefinitionIndex = 41655;

	class CompressionAlgorithmUtils : public ::System::Object
	{
	public:
		static ::System::Void SetRequestHeader(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::CompressionEncodingAlgorithm E44A29B77674BD6C)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::CompressionEncodingAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONALGORITHMUTILS_SETREQUESTHEADER_OFFSET))(F57FC2D4DBE7DE61, E44A29B77674BD6C);
		}

		static ::System::Void SetCompressionAlgorithm(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::CompressionEncodingAlgorithm B5FE023CD2494F12)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::CompressionEncodingAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONALGORITHMUTILS_SETCOMPRESSIONALGORITHM_OFFSET))(F57FC2D4DBE7DE61, B5FE023CD2494F12);
		}
	};
}
