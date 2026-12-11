#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Memory_1.h"
#include "unitysdk/System/Span_1.h"

#define MEMORYPACK_INTERNAL_BUFFERSEGMENT_ADVANCE_OFFSET UNITYSDK_OFFSET(0x13D083C0)
#define MEMORYPACK_INTERNAL_BUFFERSEGMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x13D08340)
#define MEMORYPACK_INTERNAL_BUFFERSEGMENT_GET_FREEBUFFER_OFFSET UNITYSDK_OFFSET(0x13D07E70)
#define MEMORYPACK_INTERNAL_BUFFERSEGMENT_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x13D07980)
#define MEMORYPACK_INTERNAL_BUFFERSEGMENT_GET_WRITTENBUFFER_OFFSET UNITYSDK_OFFSET(0x13D07E30)
#define MEMORYPACK_INTERNAL_BUFFERSEGMENT_GET_WRITTENCOUNT_OFFSET UNITYSDK_OFFSET(0x13D083D0)
#define MEMORYPACK_INTERNAL_BUFFERSEGMENT_GET_WRITTENMEMORY_OFFSET UNITYSDK_OFFSET(0x13D082D0)
#define MEMORYPACK_INTERNAL_BUFFERSEGMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x13D07EC0)

namespace MemoryPack::Internal
{
	inline static constexpr unsigned int BufferSegment_TypeDefinitionIndex = 59554;

	struct alignas(8) BufferSegment
	{
		::Il2CppArray<::System::Byte>* buffer; // 0x10
		::System::Int32 written; // 0x18

		::System::Void _ctor(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_BUFFERSEGMENT__CTOR_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Span_1<::System::Byte> get_FreeBuffer()
		{
			return ((::System::Span_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_BUFFERSEGMENT_GET_FREEBUFFER_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_BUFFERSEGMENT_CLEAR_OFFSET))(this);
		}

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_BUFFERSEGMENT_GET_ISNULL_OFFSET))(this);
		}

		::System::Void Advance(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_BUFFERSEGMENT_ADVANCE_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Span_1<::System::Byte> get_WrittenBuffer()
		{
			return ((::System::Span_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_BUFFERSEGMENT_GET_WRITTENBUFFER_OFFSET))(this);
		}

		::System::Memory_1<::System::Byte> get_WrittenMemory()
		{
			return ((::System::Memory_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_BUFFERSEGMENT_GET_WRITTENMEMORY_OFFSET))(this);
		}

		::System::Int32 get_WrittenCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_BUFFERSEGMENT_GET_WRITTENCOUNT_OFFSET))(this);
		}
	};
}
