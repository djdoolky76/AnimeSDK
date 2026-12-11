#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MemoryPack { class MemoryPackReaderOptionalState; }
namespace System::Collections::Concurrent { template <typename T> class ConcurrentQueue_1; }

#define MEMORYPACK_MEMORYPACKREADEROPTIONALSTATEPOOL_RETURN_OFFSET UNITYSDK_OFFSET(0x13D09510)
#define MEMORYPACK_MEMORYPACKREADEROPTIONALSTATEPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D0A310)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackReaderOptionalStatePool_TypeDefinitionIndex = 59582;

	class MemoryPackReaderOptionalStatePool : public ::System::Object
	{
	public:
		static ::System::Collections::Concurrent::ConcurrentQueue_1<::MemoryPack::MemoryPackReaderOptionalState*>** StaticGet_queue()
		{
			return (::System::Collections::Concurrent::ConcurrentQueue_1<::MemoryPack::MemoryPackReaderOptionalState*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackReaderOptionalStatePool_TypeDefinitionIndex)->GetStaticField(0x22E88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADEROPTIONALSTATEPOOL__CCTOR_OFFSET))();
		}

		static ::System::Void Return(::MemoryPack::MemoryPackReaderOptionalState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::MemoryPack::MemoryPackReaderOptionalState*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADEROPTIONALSTATEPOOL_RETURN_OFFSET))(E4A1E691C4AF0F81);
		}
	};
}
