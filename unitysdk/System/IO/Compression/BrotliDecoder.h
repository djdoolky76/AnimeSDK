#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Buffers/OperationStatus.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace Microsoft::Win32::SafeHandles { class SafeBrotliDecoderHandle; }

#define SYSTEM_IO_COMPRESSION_BROTLIDECODER_DECOMPRESS_OFFSET UNITYSDK_OFFSET(0x147B69A0)
#define SYSTEM_IO_COMPRESSION_BROTLIDECODER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x147B6D30)
#define SYSTEM_IO_COMPRESSION_BROTLIDECODER_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x147B6BD0)
#define SYSTEM_IO_COMPRESSION_BROTLIDECODER_ENSURENOTDISPOSED_OFFSET UNITYSDK_OFFSET(0x147B6920)
#define SYSTEM_IO_COMPRESSION_BROTLIDECODER_INITIALIZEDECODER_OFFSET UNITYSDK_OFFSET(0x147B6D60)

namespace System::IO::Compression
{
	inline static constexpr unsigned int BrotliDecoder_TypeDefinitionIndex = 61675;

	struct alignas(8) BrotliDecoder
	{
		::Microsoft::Win32::SafeHandles::SafeBrotliDecoderHandle* _state; // 0x10
		::System::Boolean _disposed; // 0x18

		::System::Void EnsureNotDisposed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIDECODER_ENSURENOTDISPOSED_OFFSET))(this);
		}

		::System::Buffers::OperationStatus Decompress(::System::ReadOnlySpan_1<::System::Byte> FF234AD3F764F6AB, ::System::Span_1<::System::Byte> A5EC181AC2EC5E6E, ::System::Int32& A79A64161EDCFAF8, ::System::Int32& B9957306B2166489)
		{
			return ((::System::Buffers::OperationStatus(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Span_1<::System::Byte>, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIDECODER_DECOMPRESS_OFFSET))(this, FF234AD3F764F6AB, A5EC181AC2EC5E6E, A79A64161EDCFAF8, B9957306B2166489);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIDECODER_DISPOSE_OFFSET))(this);
		}

		::System::Void EnsureInitialized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIDECODER_ENSUREINITIALIZED_OFFSET))(this);
		}

		::System::Void InitializeDecoder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIDECODER_INITIALIZEDECODER_OFFSET))(this);
		}
	};
}
