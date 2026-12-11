#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Google/FlatBuffers/ByteSpan.h"
#include "unitysdk/System/ArraySegment_1.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class String; }

#define GOOGLE_FLATBUFFERS_TABLE_COMPARESTRINGS_1_OFFSET UNITYSDK_OFFSET(0xD9A6500)
#define GOOGLE_FLATBUFFERS_TABLE_COMPARESTRINGS_OFFSET UNITYSDK_OFFSET(0xD9A5D60)
#define GOOGLE_FLATBUFFERS_TABLE_GET_BB_OFFSET UNITYSDK_OFFSET(0xD9A6A60)
#define GOOGLE_FLATBUFFERS_TABLE_GET_BB_POS_OFFSET UNITYSDK_OFFSET(0xD9A6300)
#define GOOGLE_FLATBUFFERS_TABLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0xD9A64F0)
#define GOOGLE_FLATBUFFERS_TABLE_SET_BB_OFFSET UNITYSDK_OFFSET(0xD9A70C0)
#define GOOGLE_FLATBUFFERS_TABLE_SET_BB_POS_OFFSET UNITYSDK_OFFSET(0xD9A72C0)
#define GOOGLE_FLATBUFFERS_TABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A6A50)
#define GOOGLE_FLATBUFFERS_TABLE___COMPARE_STRING_BYTES_OFFSET UNITYSDK_OFFSET(0xD9A6840)
#define GOOGLE_FLATBUFFERS_TABLE___HAS_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD9A6C90)
#define GOOGLE_FLATBUFFERS_TABLE___INDIRECT_1_OFFSET UNITYSDK_OFFSET(0xD9A70D0)
#define GOOGLE_FLATBUFFERS_TABLE___INDIRECT_OFFSET UNITYSDK_OFFSET(0xD9A6B00)
#define GOOGLE_FLATBUFFERS_TABLE___OFFSET_1_OFFSET UNITYSDK_OFFSET(0xD9A6310)
#define GOOGLE_FLATBUFFERS_TABLE___OFFSET_OFFSET UNITYSDK_OFFSET(0xD9A6020)
#define GOOGLE_FLATBUFFERS_TABLE___STRING_EQUALS_OFFSET UNITYSDK_OFFSET(0xD9A5750)
#define GOOGLE_FLATBUFFERS_TABLE___STRING_IS_NULL_OFFSET UNITYSDK_OFFSET(0xD9A6170)
#define GOOGLE_FLATBUFFERS_TABLE___STRING_IS_NULL_OR_EMPTY_OFFSET UNITYSDK_OFFSET(0xD9A6B80)
#define GOOGLE_FLATBUFFERS_TABLE___STRING_OFFSET UNITYSDK_OFFSET(0xD9A66B0)
#define GOOGLE_FLATBUFFERS_TABLE___VECTOR_AS_ARRAYSEGMENT_OFFSET UNITYSDK_OFFSET(0xD9A7150)
#define GOOGLE_FLATBUFFERS_TABLE___VECTOR_LEN_OFFSET UNITYSDK_OFFSET(0xD9A6200)
#define GOOGLE_FLATBUFFERS_TABLE___VECTOR_OFFSET UNITYSDK_OFFSET(0xD9A6A70)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int Table_TypeDefinitionIndex = 60739;

	struct alignas(8) Table
	{
		::System::Int32 _bb_pos_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::Google::FlatBuffers::IByteBuffer* _bb_k__BackingField; // 0x18

		::System::Void _ctor(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE__CTOR_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		static ::System::Int32 CompareStrings(::System::Int32 F12809C08E8DD788, ::System::Int32 E2E719AA52617386, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE_COMPARESTRINGS_OFFSET))(F12809C08E8DD788, E2E719AA52617386, FA2DC7BEF762974A);
		}

		static ::System::Int32 __offset(::System::Int32 E8B161E8773D6D79, ::System::Int32 A9B543FB0CE9D405, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___OFFSET_OFFSET))(E8B161E8773D6D79, A9B543FB0CE9D405, FA2DC7BEF762974A);
		}

		::System::Boolean __string_is_null(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___STRING_IS_NULL_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Int32 __vector_len(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___VECTOR_LEN_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Int32 get_bb_pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE_GET_BB_POS_OFFSET))(this);
		}

		::System::Boolean __string_equals(::System::Int32 AFE21B5EA2CE9E97, ::Google::FlatBuffers::ByteSpan AA530358095E3115)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::ByteSpan))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___STRING_EQUALS_OFFSET))(this, AFE21B5EA2CE9E97, AA530358095E3115);
		}

		::Google::FlatBuffers::IByteBuffer* get_ByteBuffer()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE_GET_BYTEBUFFER_OFFSET))(this);
		}

		static ::System::Int32 CompareStrings_1(::System::Int32 F12809C08E8DD788, ::Il2CppArray<::System::Byte>* A4976DFCF4542F84, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE_COMPARESTRINGS_1_OFFSET))(F12809C08E8DD788, A4976DFCF4542F84, FA2DC7BEF762974A);
		}

		::System::String* __string(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___STRING_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Int32 __compare_string_bytes(::System::Int32 AFE21B5EA2CE9E97, ::Google::FlatBuffers::ByteSpan AA530358095E3115)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::ByteSpan))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___COMPARE_STRING_BYTES_OFFSET))(this, AFE21B5EA2CE9E97, AA530358095E3115);
		}

		::Google::FlatBuffers::IByteBuffer* get_bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE_GET_BB_OFFSET))(this);
		}

		::System::Int32 __vector(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___VECTOR_OFFSET))(this, A9B543FB0CE9D405);
		}

		static ::System::Int32 __indirect(::System::Int32 A9B543FB0CE9D405, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___INDIRECT_OFFSET))(A9B543FB0CE9D405, FA2DC7BEF762974A);
		}

		::System::Boolean __string_is_null_or_empty(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___STRING_IS_NULL_OR_EMPTY_OFFSET))(this, A9B543FB0CE9D405);
		}

		static ::System::Boolean __has_identifier(::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A, ::System::String* BD6A524077ADDCAF)
		{
			return ((::System::Boolean(*)(::Google::FlatBuffers::IByteBuffer*, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___HAS_IDENTIFIER_OFFSET))(FA2DC7BEF762974A, BD6A524077ADDCAF);
		}

		::System::Void set_bb(::Google::FlatBuffers::IByteBuffer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE_SET_BB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 __indirect_1(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___INDIRECT_1_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Nullable_1<::System::ArraySegment_1<::System::Byte>> __vector_as_arraysegment(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Nullable_1<::System::ArraySegment_1<::System::Byte>>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___VECTOR_AS_ARRAYSEGMENT_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Void set_bb_pos(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE_SET_BB_POS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 __offset_1(::System::Int32 E8B161E8773D6D79)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_TABLE___OFFSET_1_OFFSET))(this, E8B161E8773D6D79);
		}
	};
}
