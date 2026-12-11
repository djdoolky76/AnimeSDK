#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MemoryPack { class MemoryPackSerializerOptions; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x13D0F4E0)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_INIT_OFFSET UNITYSDK_OFFSET(0x13D0F270)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_RESET_OFFSET UNITYSDK_OFFSET(0x13D0F1F0)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x13D0F2E0)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13D0F080)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D0F360)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D0F3F0)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0F2F0)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackWriterOptionalState_TypeDefinitionIndex = 59626;

	class MemoryPackWriterOptionalState : public ::System::Object
	{
	public:
		static ::MemoryPack::MemoryPackWriterOptionalState** StaticGet_NullState()
		{
			return (::MemoryPack::MemoryPackWriterOptionalState**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackWriterOptionalState_TypeDefinitionIndex)->GetStaticField(0x22EA8, 2);
		}
		::MemoryPack::MemoryPackSerializerOptions* _Options_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::UInt32>* objectToRef; // 0x18
		::System::UInt32 nextId; // 0x20

		::System::Void _ctor(::System::Boolean FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE__CTOR_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE__CTOR_1_OFFSET))(this);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_RESET_OFFSET))(this);
		}

		::System::Void Init(::MemoryPack::MemoryPackSerializerOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackSerializerOptions*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_INIT_OFFSET))(this, ACC27FDF5E202582);
		}

		::System::Void set_Options(::MemoryPack::MemoryPackSerializerOptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackSerializerOptions*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_SET_OPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::MemoryPack::MemoryPackSerializerOptions* get_Options()
		{
			return ((::MemoryPack::MemoryPackSerializerOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATE_GET_OPTIONS_OFFSET))(this);
		}
	};
}
