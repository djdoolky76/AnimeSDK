#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MEMORYPACK_INTERNAL_PRESERVEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0EF10)

namespace MemoryPack::Internal
{
	inline static constexpr unsigned int PreserveAttribute_TypeDefinitionIndex = 59621;

	class PreserveAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_PRESERVEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
