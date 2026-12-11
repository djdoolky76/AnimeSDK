#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/Compression/CompressionLevel.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MEMORYPACK_COMPRESSION_BROTLIFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D0B5A0)
#define MEMORYPACK_COMPRESSION_BROTLIFORMATTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D0B9E0)
#define MEMORYPACK_COMPRESSION_BROTLIFORMATTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D0B9B0)
#define MEMORYPACK_COMPRESSION_BROTLIFORMATTER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D0BA30)
#define MEMORYPACK_COMPRESSION_BROTLIFORMATTER__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D0B9D0)
#define MEMORYPACK_COMPRESSION_BROTLIFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0B990)

namespace MemoryPack::Compression
{
	inline static constexpr unsigned int BrotliFormatter_TypeDefinitionIndex = 59599;

	class BrotliFormatter
	{
	public:
		static ::MemoryPack::Compression::BrotliFormatter** StaticGet_Default()
		{
			return (::MemoryPack::Compression::BrotliFormatter**)Il2CppClass::FromTypeDefinitionIndex(BrotliFormatter_TypeDefinitionIndex)->GetStaticField(0x22E08, 2);
		}
		::System::IO::Compression::CompressionLevel compressionLevel; // 0x10
		::System::Int32 decompressionSizeLimit; // 0x14
		::System::Int32 window; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIFORMATTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::IO::Compression::CompressionLevel E7999B4868F7945C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Compression::CompressionLevel))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIFORMATTER__CTOR_1_OFFSET))(this, E7999B4868F7945C);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIFORMATTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_2(::System::IO::Compression::CompressionLevel E7999B4868F7945C, ::System::Int32 F730CA2DB655AEF9, ::System::Int32 B87CB6D51A21DCDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Compression::CompressionLevel, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIFORMATTER__CTOR_2_OFFSET))(this, E7999B4868F7945C, F730CA2DB655AEF9, B87CB6D51A21DCDE);
		}

		::System::Void _ctor_3(::System::IO::Compression::CompressionLevel E7999B4868F7945C, ::System::Int32 F730CA2DB655AEF9)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Compression::CompressionLevel, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIFORMATTER__CTOR_3_OFFSET))(this, E7999B4868F7945C, F730CA2DB655AEF9);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::Il2CppArray<::System::Byte>*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::Il2CppArray<::System::Byte>*&))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
