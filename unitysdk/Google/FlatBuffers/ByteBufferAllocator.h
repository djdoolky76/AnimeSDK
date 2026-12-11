#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR_GET_BUFFER_OFFSET UNITYSDK_OFFSET(0xD9A9330)
#define GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD9A92E0)
#define GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR_RELEASESTORAGE_OFFSET UNITYSDK_OFFSET(0xD9A9300)
#define GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR_SET_BUFFER_OFFSET UNITYSDK_OFFSET(0xD9A92F0)
#define GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD9A9320)
#define GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A9310)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int ByteBufferAllocator_TypeDefinitionIndex = 60745;

	class ByteBufferAllocator : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* _Buffer_k__BackingField; // 0x10
		::System::Int32 _Length_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR_GET_LENGTH_OFFSET))(this);
		}

		::System::Void set_Buffer(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR_SET_BUFFER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ReleaseStorage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR_RELEASESTORAGE_OFFSET))(this);
		}

		::System::Void set_Length(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR_SET_LENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Byte>* get_Buffer()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEBUFFERALLOCATOR_GET_BUFFER_OFFSET))(this);
		}
	};
}
