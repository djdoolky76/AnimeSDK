#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MemoryPack::Internal { class ReusableLinkedArrayBufferWriter; }
namespace System::Collections::Concurrent { template <typename T> class ConcurrentQueue_1; }

#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITERPOOL_RENT_OFFSET UNITYSDK_OFFSET(0x13D06BE0)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITERPOOL_RETURN_OFFSET UNITYSDK_OFFSET(0x13D073B0)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITERPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D0B4F0)

namespace MemoryPack::Internal
{
	inline static constexpr unsigned int ReusableLinkedArrayBufferWriterPool_TypeDefinitionIndex = 59596;

	class ReusableLinkedArrayBufferWriterPool : public ::System::Object
	{
	public:
		static ::System::Collections::Concurrent::ConcurrentQueue_1<::MemoryPack::Internal::ReusableLinkedArrayBufferWriter*>** StaticGet_queue()
		{
			return (::System::Collections::Concurrent::ConcurrentQueue_1<::MemoryPack::Internal::ReusableLinkedArrayBufferWriter*>**)Il2CppClass::FromTypeDefinitionIndex(ReusableLinkedArrayBufferWriterPool_TypeDefinitionIndex)->GetStaticField(0x22E68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITERPOOL__CCTOR_OFFSET))();
		}

		static ::MemoryPack::Internal::ReusableLinkedArrayBufferWriter* Rent()
		{
			return ((::MemoryPack::Internal::ReusableLinkedArrayBufferWriter*(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITERPOOL_RENT_OFFSET))();
		}

		static ::System::Void Return(::MemoryPack::Internal::ReusableLinkedArrayBufferWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::MemoryPack::Internal::ReusableLinkedArrayBufferWriter*))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITERPOOL_RETURN_OFFSET))(B206610914361C19);
		}
	};
}
