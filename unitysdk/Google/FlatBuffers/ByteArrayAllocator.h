#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/ByteBufferAllocator.h"

#define GOOGLE_FLATBUFFERS_BYTEARRAYALLOCATOR_GROWFRONT_OFFSET UNITYSDK_OFFSET(0xD9AC940)
#define GOOGLE_FLATBUFFERS_BYTEARRAYALLOCATOR_INITBUFFER_OFFSET UNITYSDK_OFFSET(0xD9AC8F0)
#define GOOGLE_FLATBUFFERS_BYTEARRAYALLOCATOR_RELEASESTORAGE_OFFSET UNITYSDK_OFFSET(0xD9AC920)
#define GOOGLE_FLATBUFFERS_BYTEARRAYALLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD9ABC40)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int ByteArrayAllocator_TypeDefinitionIndex = 60755;

	class ByteArrayAllocator : public ::Google::FlatBuffers::ByteBufferAllocator
	{
	public:
		::Il2CppArray<::System::Byte>* _buffer; // 0x20

		::System::Void _ctor(::Il2CppArray<::System::Byte>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEARRAYALLOCATOR__CTOR_OFFSET))(this, BB05D173188559F3);
		}

		::System::Void InitBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEARRAYALLOCATOR_INITBUFFER_OFFSET))(this);
		}

		::System::Void ReleaseStorage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEARRAYALLOCATOR_RELEASESTORAGE_OFFSET))(this);
		}

		::System::Void GrowFront(::System::Int32 EB08458E5DF850F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEARRAYALLOCATOR_GROWFRONT_OFFSET))(this, EB08458E5DF850F3);
		}
	};
}
