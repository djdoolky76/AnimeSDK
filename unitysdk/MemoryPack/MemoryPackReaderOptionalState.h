#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MemoryPack { class MemoryPackSerializerOptions; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEMORYPACK_MEMORYPACKREADEROPTIONALSTATE_INIT_OFFSET UNITYSDK_OFFSET(0x13D096A0)
#define MEMORYPACK_MEMORYPACKREADEROPTIONALSTATE_RESET_OFFSET UNITYSDK_OFFSET(0x13D09630)
#define MEMORYPACK_MEMORYPACKREADEROPTIONALSTATE_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x13D094B0)
#define MEMORYPACK_MEMORYPACKREADEROPTIONALSTATE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13D094C0)
#define MEMORYPACK_MEMORYPACKREADEROPTIONALSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13D09710)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackReaderOptionalState_TypeDefinitionIndex = 59566;

	class MemoryPackReaderOptionalState : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* refToObject; // 0x10
		::MemoryPack::MemoryPackSerializerOptions* _Options_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADEROPTIONALSTATE__CTOR_OFFSET))(this);
		}

		::System::Void set_Options(::MemoryPack::MemoryPackSerializerOptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackSerializerOptions*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADEROPTIONALSTATE_SET_OPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADEROPTIONALSTATE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADEROPTIONALSTATE_RESET_OFFSET))(this);
		}

		::System::Void Init(::MemoryPack::MemoryPackSerializerOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackSerializerOptions*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADEROPTIONALSTATE_INIT_OFFSET))(this, ACC27FDF5E202582);
		}
	};
}
