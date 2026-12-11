#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MemoryPack::Internal { class ReusableReadOnlySequenceBuilder; }
namespace System::Collections::Concurrent { template <typename T> class ConcurrentQueue_1; }

#define MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDERPOOL_RENT_OFFSET UNITYSDK_OFFSET(0x13D0F5A0)
#define MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDERPOOL_RETURN_OFFSET UNITYSDK_OFFSET(0x13D0F760)
#define MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDERPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D0F810)

namespace MemoryPack::Internal
{
	inline static constexpr unsigned int ReusableReadOnlySequenceBuilderPool_TypeDefinitionIndex = 59627;

	class ReusableReadOnlySequenceBuilderPool : public ::System::Object
	{
	public:
		static ::System::Collections::Concurrent::ConcurrentQueue_1<::MemoryPack::Internal::ReusableReadOnlySequenceBuilder*>** StaticGet_queue()
		{
			return (::System::Collections::Concurrent::ConcurrentQueue_1<::MemoryPack::Internal::ReusableReadOnlySequenceBuilder*>**)Il2CppClass::FromTypeDefinitionIndex(ReusableReadOnlySequenceBuilderPool_TypeDefinitionIndex)->GetStaticField(0x22E70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDERPOOL__CCTOR_OFFSET))();
		}

		static ::MemoryPack::Internal::ReusableReadOnlySequenceBuilder* Rent()
		{
			return ((::MemoryPack::Internal::ReusableReadOnlySequenceBuilder*(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDERPOOL_RENT_OFFSET))();
		}

		static ::System::Void Return(::MemoryPack::Internal::ReusableReadOnlySequenceBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::MemoryPack::Internal::ReusableReadOnlySequenceBuilder*))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLEREADONLYSEQUENCEBUILDERPOOL_RETURN_OFFSET))(FFBFD5E0390522F2);
		}
	};
}
