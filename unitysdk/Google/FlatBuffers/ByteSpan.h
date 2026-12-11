#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1.h"

#define GOOGLE_FLATBUFFERS_BYTESPAN_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD9A6490)
#define GOOGLE_FLATBUFFERS_BYTESPAN__CTOR_OFFSET UNITYSDK_OFFSET(0xD9AC810)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int ByteSpan_TypeDefinitionIndex = 60754;

	struct alignas(8) ByteSpan
	{
		::Il2CppArray<::System::Byte>* bytes; // 0x10
		::System::Int32 offset; // 0x18
		::System::Int32 length; // 0x1C

		::System::Void _ctor(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTESPAN__CTOR_OFFSET))(this, E3FEC88589E9A39C, A9B543FB0CE9D405, A766843D968F3F74);
		}

		/*
		static ::System::Span_1<::System::Byte> op_Implicit(::Google::FlatBuffers::ByteSpan AA530358095E3115)
		{
			return ((::System::Span_1<::System::Byte>(*)(::Google::FlatBuffers::ByteSpan))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTESPAN_OP_IMPLICIT_OFFSET))(AA530358095E3115);
		}
		*/
	};
}
