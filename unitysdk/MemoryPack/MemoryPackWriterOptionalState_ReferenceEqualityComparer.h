#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_REFERENCEEQUALITYCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x13D0F540)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_REFERENCEEQUALITYCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13D0F550)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_REFERENCEEQUALITYCOMPARER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x13D0F500)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_REFERENCEEQUALITYCOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D0F560)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_REFERENCEEQUALITYCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0F4F0)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackWriterOptionalState_ReferenceEqualityComparer_TypeDefinitionIndex = 59625;

	class MemoryPackWriterOptionalState_ReferenceEqualityComparer : public ::System::Object
	{
	public:
		static ::MemoryPack::MemoryPackWriterOptionalState_ReferenceEqualityComparer** StaticGet__Instance_k__BackingField()
		{
			return (::MemoryPack::MemoryPackWriterOptionalState_ReferenceEqualityComparer**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackWriterOptionalState_ReferenceEqualityComparer_TypeDefinitionIndex)->GetStaticField(0x22EB0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_REFERENCEEQUALITYCOMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_REFERENCEEQUALITYCOMPARER__CCTOR_OFFSET))();
		}

		static ::MemoryPack::MemoryPackWriterOptionalState_ReferenceEqualityComparer* get_Instance()
		{
			return ((::MemoryPack::MemoryPackWriterOptionalState_ReferenceEqualityComparer*(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_REFERENCEEQUALITYCOMPARER_GET_INSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::System::Object* EFF1A49B2A0B062F, ::System::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_REFERENCEEQUALITYCOMPARER_EQUALS_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 GetHashCode(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_REFERENCEEQUALITYCOMPARER_GETHASHCODE_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
