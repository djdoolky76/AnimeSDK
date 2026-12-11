#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"

#define MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_SEGMENT_RESET_OFFSET UNITYSDK_OFFSET(0x13D0C390)
#define MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_SEGMENT_SETBUFFER_OFFSET UNITYSDK_OFFSET(0x13D0BE10)
#define MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_SEGMENT_SETRUNNINGINDEXANDNEXT_OFFSET UNITYSDK_OFFSET(0x13D0C1D0)
#define MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_SEGMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0BE00)

namespace MemoryPack::Internal
{
	inline static constexpr unsigned int ReusableReadOnlySequenceBuilder_Segment_TypeDefinitionIndex = 59610;

	class ReusableReadOnlySequenceBuilder_Segment
	{
	public:
		::System::Boolean returnToPool; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_SEGMENT__CTOR_OFFSET))(this);
		}

		::System::Void SetBuffer(::System::ReadOnlyMemory_1<::System::Byte> BB05D173188559F3, ::System::Boolean F75A04DB148A4B8B)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlyMemory_1<::System::Byte>, ::System::Boolean))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_SEGMENT_SETBUFFER_OFFSET))(this, BB05D173188559F3, F75A04DB148A4B8B);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_SEGMENT_RESET_OFFSET))(this);
		}

		::System::Void SetRunningIndexAndNext(::System::Int64 BC9E38D8A0A79AED, ::MemoryPack::Internal::ReusableReadOnlySequenceBuilder_Segment* AA2F7A2CC29C96A6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::MemoryPack::Internal::ReusableReadOnlySequenceBuilder_Segment*))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_SEGMENT_SETRUNNINGINDEXANDNEXT_OFFSET))(this, BC9E38D8A0A79AED, AA2F7A2CC29C96A6);
		}
	};
}
