#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/Compression/CompressionLevel.h"
#include "unitysdk/System/Object.h"

#define MEMORYPACK_COMPRESSION_BROTLIUTILS_BROTLIENCODERMAXCOMPRESSEDSIZE_OFFSET UNITYSDK_OFFSET(0x13D0C480)
#define MEMORYPACK_COMPRESSION_BROTLIUTILS_GETQUALITYFROMCOMPRESSIONLEVEL_OFFSET UNITYSDK_OFFSET(0x13D070E0)

namespace MemoryPack::Compression
{
	inline static constexpr unsigned int BrotliUtils_TypeDefinitionIndex = 59614;

	class BrotliUtils : public ::System::Object
	{
	public:
		static ::System::Int32 GetQualityFromCompressionLevel(::System::IO::Compression::CompressionLevel E7999B4868F7945C)
		{
			return ((::System::Int32(*)(::System::IO::Compression::CompressionLevel))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIUTILS_GETQUALITYFROMCOMPRESSIONLEVEL_OFFSET))(E7999B4868F7945C);
		}

		static ::System::Int32 BrotliEncoderMaxCompressedSize(::System::Int32 A77A482BF63B5F9C)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIUTILS_BROTLIENCODERMAXCOMPRESSEDSIZE_OFFSET))(A77A482BF63B5F9C);
		}
	};
}
