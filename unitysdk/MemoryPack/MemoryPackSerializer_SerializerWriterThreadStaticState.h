#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MemoryPack { class MemoryPackSerializerOptions; }
namespace MemoryPack { class MemoryPackWriterOptionalState; }
namespace MemoryPack::Internal { class ReusableLinkedArrayBufferWriter; }

#define MEMORYPACK_MEMORYPACKSERIALIZER_SERIALIZERWRITERTHREADSTATICSTATE_INIT_OFFSET UNITYSDK_OFFSET(0x13D10190)
#define MEMORYPACK_MEMORYPACKSERIALIZER_SERIALIZERWRITERTHREADSTATICSTATE_RESET_OFFSET UNITYSDK_OFFSET(0x13D10200)
#define MEMORYPACK_MEMORYPACKSERIALIZER_SERIALIZERWRITERTHREADSTATICSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13D10070)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackSerializer_SerializerWriterThreadStaticState_TypeDefinitionIndex = 59635;

	class MemoryPackSerializer_SerializerWriterThreadStaticState : public ::System::Object
	{
	public:
		::MemoryPack::MemoryPackWriterOptionalState* OptionalState; // 0x10
		::MemoryPack::Internal::ReusableLinkedArrayBufferWriter* BufferWriter; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZER_SERIALIZERWRITERTHREADSTATICSTATE__CTOR_OFFSET))(this);
		}

		::System::Void Init(::MemoryPack::MemoryPackSerializerOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackSerializerOptions*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZER_SERIALIZERWRITERTHREADSTATICSTATE_INIT_OFFSET))(this, ACC27FDF5E202582);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZER_SERIALIZERWRITERTHREADSTATICSTATE_RESET_OFFSET))(this);
		}
	};
}
