#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class WeakReference; }

#define PROTOBUF_BUFFERPOOL_CACHEDBUFFER_GET_BUFFER_OFFSET UNITYSDK_OFFSET(0x736C900)
#define PROTOBUF_BUFFERPOOL_CACHEDBUFFER_GET_ISALIVE_OFFSET UNITYSDK_OFFSET(0x736C880)
#define PROTOBUF_BUFFERPOOL_CACHEDBUFFER_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x736C960)
#define PROTOBUF_BUFFERPOOL_CACHEDBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x736C8B0)

namespace ProtoBuf
{
	inline static constexpr unsigned int BufferPool_CachedBuffer_TypeDefinitionIndex = 27308;

	class BufferPool_CachedBuffer : public ::System::Object
	{
	public:
		::System::WeakReference* _reference; // 0x10
		::System::Int32 _Size_k__BackingField; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Byte>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL_CACHEDBUFFER__CTOR_OFFSET))(this, BB05D173188559F3);
		}

		::System::Int32 get_Size()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL_CACHEDBUFFER_GET_SIZE_OFFSET))(this);
		}

		::System::Boolean get_IsAlive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL_CACHEDBUFFER_GET_ISALIVE_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Buffer()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL_CACHEDBUFFER_GET_BUFFER_OFFSET))(this);
		}
	};
}
