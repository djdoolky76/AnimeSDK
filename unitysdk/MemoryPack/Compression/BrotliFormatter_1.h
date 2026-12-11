#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/Compression/CompressionLevel.h"

namespace MemoryPack::Compression { class BrotliFormatter; }

namespace MemoryPack::Compression
{
	inline static constexpr unsigned int BrotliFormatter_1_TypeDefinitionIndex = 59558;

	template <typename T>
	class BrotliFormatter_1
	{
	public:
		static ::MemoryPack::Compression::BrotliFormatter** StaticGet_Default()
		{
			return (::MemoryPack::Compression::BrotliFormatter**)Il2CppClass::FromTypeDefinitionIndex(BrotliFormatter_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::IO::Compression::CompressionLevel compressionLevel; // 0x0
		::System::Int32 window; // 0x0
	};
}
