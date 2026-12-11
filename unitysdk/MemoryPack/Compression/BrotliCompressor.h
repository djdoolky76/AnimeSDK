#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/Compression/CompressionLevel.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Span_1.h"

namespace MemoryPack::Internal { class ReusableLinkedArrayBufferWriter; }

#define MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13D07130)
#define MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR_SYSTEM_BUFFERS_IBUFFERWRITER_SYSTEM_BYTE__ADVANCE_OFFSET UNITYSDK_OFFSET(0x13D07670)
#define MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR_SYSTEM_BUFFERS_IBUFFERWRITER_SYSTEM_BYTE__GETSPAN_OFFSET UNITYSDK_OFFSET(0x13D06D90)
#define MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR_THROWIFDISPOSED_OFFSET UNITYSDK_OFFSET(0x13D06DE0)
#define MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D07050)
#define MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13D06B80)

namespace MemoryPack::Compression
{
	inline static constexpr unsigned int BrotliCompressor_TypeDefinitionIndex = 59533;

	class BrotliCompressor : public ::System::Object
	{
	public:
		::MemoryPack::Internal::ReusableLinkedArrayBufferWriter* bufferWriter; // 0x10
		::System::Int32 quality; // 0x18
		::System::Int32 window; // 0x1C

		::System::Void _ctor(::System::Int32 F489F8CE4C4D1749, ::System::Int32 F730CA2DB655AEF9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR__CTOR_OFFSET))(this, F489F8CE4C4D1749, F730CA2DB655AEF9);
		}

		::System::Void _ctor_1(::System::IO::Compression::CompressionLevel E7999B4868F7945C, ::System::Int32 F730CA2DB655AEF9)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Compression::CompressionLevel, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR__CTOR_1_OFFSET))(this, E7999B4868F7945C, F730CA2DB655AEF9);
		}

		::System::Span_1<::System::Byte> System_Buffers_IBufferWriter_System_Byte__GetSpan(::System::Int32 AF15C1473152E639)
		{
			return ((::System::Span_1<::System::Byte>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR_SYSTEM_BUFFERS_IBUFFERWRITER_SYSTEM_BYTE__GETSPAN_OFFSET))(this, AF15C1473152E639);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR_DISPOSE_OFFSET))(this);
		}

		::System::Void ThrowIfDisposed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR_THROWIFDISPOSED_OFFSET))(this);
		}

		::System::Void System_Buffers_IBufferWriter_System_Byte__Advance(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BROTLICOMPRESSOR_SYSTEM_BUFFERS_IBUFFERWRITER_SYSTEM_BYTE__ADVANCE_OFFSET))(this, A8641AFB2F850245);
		}
	};
}
