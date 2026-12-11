#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MemoryPack { class MemoryPackWriterOptionalState; }
namespace System::Collections::Concurrent { template <typename T> class ConcurrentQueue_1; }

#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATEPOOL_RETURN_OFFSET UNITYSDK_OFFSET(0x13D0F0D0)
#define MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATEPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D11920)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackWriterOptionalStatePool_TypeDefinitionIndex = 59669;

	class MemoryPackWriterOptionalStatePool : public ::System::Object
	{
	public:
		static ::System::Collections::Concurrent::ConcurrentQueue_1<::MemoryPack::MemoryPackWriterOptionalState*>** StaticGet_queue()
		{
			return (::System::Collections::Concurrent::ConcurrentQueue_1<::MemoryPack::MemoryPackWriterOptionalState*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackWriterOptionalStatePool_TypeDefinitionIndex)->GetStaticField(0x22EB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATEPOOL__CCTOR_OFFSET))();
		}

		static ::System::Void Return(::MemoryPack::MemoryPackWriterOptionalState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::MemoryPack::MemoryPackWriterOptionalState*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKWRITEROPTIONALSTATEPOOL_RETURN_OFFSET))(E4A1E691C4AF0F81);
		}
	};
}
