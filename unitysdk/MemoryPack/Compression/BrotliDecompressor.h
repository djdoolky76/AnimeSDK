#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Buffers/OperationStatus.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Buffers/ReadOnlySequence_1.h"
#include "unitysdk/System/IO/Compression/BrotliDecoder.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace MemoryPack::Internal { class ReusableReadOnlySequenceBuilder; }

#define MEMORYPACK_COMPRESSION_BROTLIDECOMPRESSOR_DECOMPRESSCORE_OFFSET UNITYSDK_OFFSET(0x13D11BF0)
#define MEMORYPACK_COMPRESSION_BROTLIDECOMPRESSOR_DECOMPRESS_1_OFFSET UNITYSDK_OFFSET(0x13D11F90)
#define MEMORYPACK_COMPRESSION_BROTLIDECOMPRESSOR_DECOMPRESS_OFFSET UNITYSDK_OFFSET(0x13D119F0)
#define MEMORYPACK_COMPRESSION_BROTLIDECOMPRESSOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13D11E90)
#define MEMORYPACK_COMPRESSION_BROTLIDECOMPRESSOR_GETDOUBLECAPACITY_OFFSET UNITYSDK_OFFSET(0x13D119D0)

namespace MemoryPack::Compression
{
	inline static constexpr unsigned int BrotliDecompressor_TypeDefinitionIndex = 59673;

	struct alignas(8) BrotliDecompressor
	{
		::MemoryPack::Internal::ReusableReadOnlySequenceBuilder* sequenceBuilder; // 0x10

		::System::Int32 GetDoubleCapacity(::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIDECOMPRESSOR_GETDOUBLECAPACITY_OFFSET))(this, A766843D968F3F74);
		}

		::System::Buffers::ReadOnlySequence_1<::System::Byte> Decompress(::System::ReadOnlySpan_1<::System::Byte> A7578FDE8FEAEA9B, ::System::Int32& F2BCECA91906B0AA)
		{
			return ((::System::Buffers::ReadOnlySequence_1<::System::Byte>(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Int32&))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIDECOMPRESSOR_DECOMPRESS_OFFSET))(this, A7578FDE8FEAEA9B, F2BCECA91906B0AA);
		}

		::System::Void DecompressCore(::System::Buffers::OperationStatus& B2712A33F3B58580, ::System::IO::Compression::BrotliDecoder& EE11AF747C6E54FF, ::System::ReadOnlySpan_1<::System::Byte> FF234AD3F764F6AB, ::System::Int32& F2BCECA91906B0AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Buffers::OperationStatus&, ::System::IO::Compression::BrotliDecoder&, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Int32&))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIDECOMPRESSOR_DECOMPRESSCORE_OFFSET))(this, B2712A33F3B58580, EE11AF747C6E54FF, FF234AD3F764F6AB, F2BCECA91906B0AA);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIDECOMPRESSOR_DISPOSE_OFFSET))(this);
		}

		::System::Buffers::ReadOnlySequence_1<::System::Byte> Decompress_1(::System::Buffers::ReadOnlySequence_1<::System::Byte> B79FB8BC705CCBBC, ::System::Int32& F2BCECA91906B0AA)
		{
			return ((::System::Buffers::ReadOnlySequence_1<::System::Byte>(*)(::PVOID, ::System::Buffers::ReadOnlySequence_1<::System::Byte>, ::System::Int32&))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLIDECOMPRESSOR_DECOMPRESS_1_OFFSET))(this, B79FB8BC705CCBBC, F2BCECA91906B0AA);
		}
	};
}
