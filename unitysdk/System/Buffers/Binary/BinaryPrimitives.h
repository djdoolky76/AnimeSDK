#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READINT32LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20A83920)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READINT64LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20A83A50)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READUINT16LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20A83B80)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READUINT32LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20A83CB0)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READUINT64LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20A83DE0)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_1_OFFSET UNITYSDK_OFFSET(0x20A838D0)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_2_OFFSET UNITYSDK_OFFSET(0x20A838E0)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_3_OFFSET UNITYSDK_OFFSET(0x20A838F0)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_4_OFFSET UNITYSDK_OFFSET(0x20A83900)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_5_OFFSET UNITYSDK_OFFSET(0x20A83910)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET UNITYSDK_OFFSET(0x20A838C0)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_WRITEINT32LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20A83F10)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_WRITEINT64LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20A84040)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_WRITEUINT16LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20A84180)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_WRITEUINT32LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20A842C0)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_WRITEUINT64LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20A843F0)

namespace System::Buffers::Binary
{
	inline static constexpr unsigned int BinaryPrimitives_TypeDefinitionIndex = 6603;

	class BinaryPrimitives : public ::System::Object
	{
	public:
		static ::System::Int16 ReverseEndianness(::System::Int16 value)
		{
			return ((::System::Int16(*)(::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET))(value);
		}

		static ::System::Int32 ReverseEndianness_1(::System::Int32 value)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_1_OFFSET))(value);
		}

		static ::System::Int64 ReverseEndianness_2(::System::Int64 value)
		{
			return ((::System::Int64(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_2_OFFSET))(value);
		}

		static ::System::UInt16 ReverseEndianness_3(::System::UInt16 value)
		{
			return ((::System::UInt16(*)(::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_3_OFFSET))(value);
		}

		static ::System::UInt32 ReverseEndianness_4(::System::UInt32 value)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_4_OFFSET))(value);
		}

		static ::System::UInt64 ReverseEndianness_5(::System::UInt64 value)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_5_OFFSET))(value);
		}

		static ::System::Int32 ReadInt32LittleEndian(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> source)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READINT32LITTLEENDIAN_OFFSET))(source);
		}

		static ::System::Int64 ReadInt64LittleEndian(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> source)
		{
			return ((::System::Int64(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READINT64LITTLEENDIAN_OFFSET))(source);
		}

		static ::System::UInt16 ReadUInt16LittleEndian(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> source)
		{
			return ((::System::UInt16(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READUINT16LITTLEENDIAN_OFFSET))(source);
		}

		static ::System::UInt32 ReadUInt32LittleEndian(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> source)
		{
			return ((::System::UInt32(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READUINT32LITTLEENDIAN_OFFSET))(source);
		}

		static ::System::UInt64 ReadUInt64LittleEndian(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> source)
		{
			return ((::System::UInt64(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READUINT64LITTLEENDIAN_OFFSET))(source);
		}

		static ::System::Void WriteInt32LittleEndian(::System::Span_1_9011FAD97750D224<::System::Byte> destination, ::System::Int32 value)
		{
			return ((::System::Void(*)(::System::Span_1_9011FAD97750D224<::System::Byte>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_WRITEINT32LITTLEENDIAN_OFFSET))(destination, value);
		}

		static ::System::Void WriteInt64LittleEndian(::System::Span_1_9011FAD97750D224<::System::Byte> destination, ::System::Int64 value)
		{
			return ((::System::Void(*)(::System::Span_1_9011FAD97750D224<::System::Byte>, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_WRITEINT64LITTLEENDIAN_OFFSET))(destination, value);
		}

		static ::System::Void WriteUInt16LittleEndian(::System::Span_1_9011FAD97750D224<::System::Byte> destination, ::System::UInt16 value)
		{
			return ((::System::Void(*)(::System::Span_1_9011FAD97750D224<::System::Byte>, ::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_WRITEUINT16LITTLEENDIAN_OFFSET))(destination, value);
		}

		static ::System::Void WriteUInt32LittleEndian(::System::Span_1_9011FAD97750D224<::System::Byte> destination, ::System::UInt32 value)
		{
			return ((::System::Void(*)(::System::Span_1_9011FAD97750D224<::System::Byte>, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_WRITEUINT32LITTLEENDIAN_OFFSET))(destination, value);
		}

		static ::System::Void WriteUInt64LittleEndian(::System::Span_1_9011FAD97750D224<::System::Byte> destination, ::System::UInt64 value)
		{
			return ((::System::Void(*)(::System::Span_1_9011FAD97750D224<::System::Byte>, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_WRITEUINT64LITTLEENDIAN_OFFSET))(destination, value);
		}
	};
}
