#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PROTOBUF_BUFFERPOOL_FLUSH_OFFSET UNITYSDK_OFFSET(0x736C670)
#define PROTOBUF_BUFFERPOOL_GETBUFFER_1_OFFSET UNITYSDK_OFFSET(0x736C5A0)
#define PROTOBUF_BUFFERPOOL_GETBUFFER_OFFSET UNITYSDK_OFFSET(0x736C4F0)
#define PROTOBUF_BUFFERPOOL_GETCACHEDBUFFER_OFFSET UNITYSDK_OFFSET(0x736C120)
#define PROTOBUF_BUFFERPOOL_RELEASEBUFFERTOPOOL_OFFSET UNITYSDK_OFFSET(0x736BD60)
#define PROTOBUF_BUFFERPOOL_RESIZEANDFLUSHLEFT_OFFSET UNITYSDK_OFFSET(0x736BBD0)
#define PROTOBUF_BUFFERPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x736BB90)
#define PROTOBUF_BUFFERPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x736BBC0)

namespace ProtoBuf
{
	inline static constexpr unsigned int BufferPool_TypeDefinitionIndex = 27309;

	class BufferPool : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_Pool()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BufferPool_TypeDefinitionIndex)->GetStaticField(0x1DC68, 2);
		}
		// static const ::System::Int32 POOL_SIZE = 0x14; // 0x0
		// static const ::System::Int32 BUFFER_LENGTH = 0x400; // 0x0
		// static const ::System::Int32 MaxByteArraySize = 0x7FFFFFC7; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL__CTOR_OFFSET))(this);
		}

		static ::System::Void ResizeAndFlushLeft(::Il2CppArray<::System::Byte>*& BB05D173188559F3, ::System::Int32 A90AAF1B5D9EB22C, ::System::Int32 A26ED07012EC7129, ::System::Int32 E14E2C6967B27573)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL_RESIZEANDFLUSHLEFT_OFFSET))(BB05D173188559F3, A90AAF1B5D9EB22C, A26ED07012EC7129, E14E2C6967B27573);
		}

		static ::Il2CppArray<::System::Byte>* GetBuffer()
		{
			return ((::Il2CppArray<::System::Byte>*(*)())((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL_GETBUFFER_OFFSET))();
		}

		static ::System::Void Flush()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL_FLUSH_OFFSET))();
		}

		static ::System::Void ReleaseBufferToPool(::Il2CppArray<::System::Byte>*& BB05D173188559F3)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*&))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL_RELEASEBUFFERTOPOOL_OFFSET))(BB05D173188559F3);
		}

		static ::Il2CppArray<::System::Byte>* GetCachedBuffer(::System::Int32 F135A8B384AEC43E)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL_GETCACHEDBUFFER_OFFSET))(F135A8B384AEC43E);
		}

		static ::Il2CppArray<::System::Byte>* GetBuffer_1(::System::Int32 F135A8B384AEC43E)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFERPOOL_GETBUFFER_1_OFFSET))(F135A8B384AEC43E);
		}
	};
}
