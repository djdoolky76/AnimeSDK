#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace MemoryPack { class MemoryPackReaderOptionalState; }
namespace MemoryPack { class MemoryPackSerializerOptions; }
namespace MemoryPack { class MemoryPackSerializer_SerializerWriterThreadStaticState; }
namespace System { class Type; }

#define MEMORYPACK_MEMORYPACKSERIALIZER_DESERIALIZE_2_OFFSET UNITYSDK_OFFSET(0x13D10040)
#define MEMORYPACK_MEMORYPACKSERIALIZER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D0FA90)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackSerializer_TypeDefinitionIndex = 59636;

	class MemoryPackSerializer : public ::System::Object
	{
	public:
		static ::MemoryPack::MemoryPackSerializer_SerializerWriterThreadStaticState** StaticGet_threadStaticState()
		{
			return (::MemoryPack::MemoryPackSerializer_SerializerWriterThreadStaticState**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackSerializer_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::MemoryPack::MemoryPackReaderOptionalState** StaticGet_threadStaticReaderOptionalState()
		{
			return (::MemoryPack::MemoryPackReaderOptionalState**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackSerializer_TypeDefinitionIndex)->GetStaticField(0x0);
		}

		static ::System::Int32 Deserialize(::System::Type* F001312809ED3B48, ::System::ReadOnlySpan_1<::System::Byte> BB05D173188559F3, ::System::Object*& E195662459BB85EA, ::MemoryPack::MemoryPackSerializerOptions* ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::System::Type*, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Object*&, ::MemoryPack::MemoryPackSerializerOptions*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZER_DESERIALIZE_OFFSET))(F001312809ED3B48, BB05D173188559F3, E195662459BB85EA, ACC27FDF5E202582);
		}

		static ::System::Object* Deserialize_2(::System::Type* F001312809ED3B48, ::System::ReadOnlySpan_1<::System::Byte> BB05D173188559F3, ::MemoryPack::MemoryPackSerializerOptions* ACC27FDF5E202582)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::ReadOnlySpan_1<::System::Byte>, ::MemoryPack::MemoryPackSerializerOptions*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZER_DESERIALIZE_2_OFFSET))(F001312809ED3B48, BB05D173188559F3, ACC27FDF5E202582);
		}
	};
}
