#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::FlatBuffers { class ByteBuffer; }

#define GOOGLE_FLATBUFFERS_BYTEBUFFERUTIL_GETSIZEPREFIX_OFFSET UNITYSDK_OFFSET(0xD9A7360)
#define GOOGLE_FLATBUFFERS_BYTEBUFFERUTIL_REMOVESIZEPREFIX_OFFSET UNITYSDK_OFFSET(0xD9A72D0)
#define GOOGLE_FLATBUFFERS_BYTEBUFFERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A73A0)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int ByteBufferUtil_TypeDefinitionIndex = 60740;

	class ByteBufferUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEBUFFERUTIL__CTOR_OFFSET))(this);
		}

		static ::Google::FlatBuffers::ByteBuffer* RemoveSizePrefix(::Google::FlatBuffers::ByteBuffer* FA2DC7BEF762974A)
		{
			return ((::Google::FlatBuffers::ByteBuffer*(*)(::Google::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEBUFFERUTIL_REMOVESIZEPREFIX_OFFSET))(FA2DC7BEF762974A);
		}

		static ::System::Int32 GetSizePrefix(::Google::FlatBuffers::ByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::Google::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEBUFFERUTIL_GETSIZEPREFIX_OFFSET))(FA2DC7BEF762974A);
		}
	};
}
