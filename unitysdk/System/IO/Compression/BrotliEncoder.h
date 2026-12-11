#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Buffers/OperationStatus.h"
#include "unitysdk/System/IO/Compression/BrotliEncoderOperation.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace Microsoft::Win32::SafeHandles { class SafeBrotliEncoderHandle; }

#define SYSTEM_IO_COMPRESSION_BROTLIENCODER_COMPRESS_1_OFFSET UNITYSDK_OFFSET(0x147B6FA0)
#define SYSTEM_IO_COMPRESSION_BROTLIENCODER_COMPRESS_OFFSET UNITYSDK_OFFSET(0x147B6F50)
#define SYSTEM_IO_COMPRESSION_BROTLIENCODER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x147B7180)
#define SYSTEM_IO_COMPRESSION_BROTLIENCODER_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x147B7760)
#define SYSTEM_IO_COMPRESSION_BROTLIENCODER_ENSURENOTDISPOSED_OFFSET UNITYSDK_OFFSET(0x147B73A0)
#define SYSTEM_IO_COMPRESSION_BROTLIENCODER_INITIALIZEENCODER_OFFSET UNITYSDK_OFFSET(0x147B7420)
#define SYSTEM_IO_COMPRESSION_BROTLIENCODER_SETQUALITY_OFFSET UNITYSDK_OFFSET(0x147B71B0)
#define SYSTEM_IO_COMPRESSION_BROTLIENCODER_SETWINDOW_OFFSET UNITYSDK_OFFSET(0x147B78A0)
#define SYSTEM_IO_COMPRESSION_BROTLIENCODER__CTOR_OFFSET UNITYSDK_OFFSET(0x147B7C80)

namespace System::IO::Compression
{
	inline static constexpr unsigned int BrotliEncoder_TypeDefinitionIndex = 61676;

	struct alignas(8) BrotliEncoder
	{
		::Microsoft::Win32::SafeHandles::SafeBrotliEncoderHandle* _state; // 0x10
		::System::Boolean _disposed; // 0x18

		::System::Void _ctor(::System::Int32 F489F8CE4C4D1749, ::System::Int32 F730CA2DB655AEF9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIENCODER__CTOR_OFFSET))(this, F489F8CE4C4D1749, F730CA2DB655AEF9);
		}

		::System::Buffers::OperationStatus Compress(::System::ReadOnlySpan_1<::System::Byte> FF234AD3F764F6AB, ::System::Span_1<::System::Byte> A5EC181AC2EC5E6E, ::System::Int32& A79A64161EDCFAF8, ::System::Int32& B9957306B2166489, ::System::Boolean BE021A0C0EB0BF1B)
		{
			return ((::System::Buffers::OperationStatus(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Span_1<::System::Byte>, ::System::Int32&, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIENCODER_COMPRESS_OFFSET))(this, FF234AD3F764F6AB, A5EC181AC2EC5E6E, A79A64161EDCFAF8, B9957306B2166489, BE021A0C0EB0BF1B);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIENCODER_DISPOSE_OFFSET))(this);
		}

		::System::Void SetQuality(::System::Int32 F489F8CE4C4D1749)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIENCODER_SETQUALITY_OFFSET))(this, F489F8CE4C4D1749);
		}

		::System::Void EnsureInitialized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIENCODER_ENSUREINITIALIZED_OFFSET))(this);
		}

		::System::Buffers::OperationStatus Compress_1(::System::ReadOnlySpan_1<::System::Byte> FF234AD3F764F6AB, ::System::Span_1<::System::Byte> A5EC181AC2EC5E6E, ::System::Int32& A79A64161EDCFAF8, ::System::Int32& B9957306B2166489, ::System::IO::Compression::BrotliEncoderOperation AB15D141AA907F63)
		{
			return ((::System::Buffers::OperationStatus(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Span_1<::System::Byte>, ::System::Int32&, ::System::Int32&, ::System::IO::Compression::BrotliEncoderOperation))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIENCODER_COMPRESS_1_OFFSET))(this, FF234AD3F764F6AB, A5EC181AC2EC5E6E, A79A64161EDCFAF8, B9957306B2166489, AB15D141AA907F63);
		}

		::System::Void SetWindow(::System::Int32 F730CA2DB655AEF9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIENCODER_SETWINDOW_OFFSET))(this, F730CA2DB655AEF9);
		}

		::System::Void EnsureNotDisposed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIENCODER_ENSURENOTDISPOSED_OFFSET))(this);
		}

		::System::Void InitializeEncoder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_BROTLIENCODER_INITIALIZEENCODER_OFFSET))(this);
		}
	};
}
