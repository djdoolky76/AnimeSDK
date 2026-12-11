#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Google::FlatBuffers { class IByteBuffer; }

#define GOOGLE_FLATBUFFERS_STRUCT_GET_BB_OFFSET UNITYSDK_OFFSET(0xD9A5A60)
#define GOOGLE_FLATBUFFERS_STRUCT_GET_BB_POS_OFFSET UNITYSDK_OFFSET(0xD9A5A50)
#define GOOGLE_FLATBUFFERS_STRUCT_SET_BB_OFFSET UNITYSDK_OFFSET(0xD9A5A70)
#define GOOGLE_FLATBUFFERS_STRUCT_SET_BB_POS_OFFSET UNITYSDK_OFFSET(0xD9A5A80)
#define GOOGLE_FLATBUFFERS_STRUCT__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A5A40)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int Struct_TypeDefinitionIndex = 60734;

	struct alignas(8) Struct
	{
		::System::Int32 _bb_pos_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::Google::FlatBuffers::IByteBuffer* _bb_k__BackingField; // 0x18

		::System::Void _ctor(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_STRUCT__CTOR_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_bb_pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_STRUCT_GET_BB_POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get_bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_STRUCT_GET_BB_OFFSET))(this);
		}

		::System::Void set_bb(::Google::FlatBuffers::IByteBuffer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_STRUCT_SET_BB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_bb_pos(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_STRUCT_SET_BB_POS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
