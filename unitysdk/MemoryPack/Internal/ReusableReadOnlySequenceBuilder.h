#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Buffers/ReadOnlySequence_1.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_ADD_OFFSET UNITYSDK_OFFSET(0x13D0BCC0)
#define MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_BUILD_OFFSET UNITYSDK_OFFSET(0x13D0BF00)
#define MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_RESET_OFFSET UNITYSDK_OFFSET(0x13D0C1E0)
#define MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0BE20)

namespace MemoryPack::Internal
{
	inline static constexpr unsigned int ReusableReadOnlySequenceBuilder_TypeDefinitionIndex = 59611;

	class ReusableReadOnlySequenceBuilder : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* list; // 0x10
		::System::Collections::Generic::Stack_1<::System::Object*>* segmentPool; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER__CTOR_OFFSET))(this);
		}

		::System::Void Add(::System::ReadOnlyMemory_1<::System::Byte> BB05D173188559F3, ::System::Boolean F75A04DB148A4B8B)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlyMemory_1<::System::Byte>, ::System::Boolean))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_ADD_OFFSET))(this, BB05D173188559F3, F75A04DB148A4B8B);
		}

		::System::Buffers::ReadOnlySequence_1<::System::Byte> Build()
		{
			return ((::System::Buffers::ReadOnlySequence_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_BUILD_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDER_RESET_OFFSET))(this);
		}
	};
}
