#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MEMORYPACK_FORMATTERS_BITARRAYVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x13D092E0)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int BitArrayView_TypeDefinitionIndex = 59563;

	class BitArrayView : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* m_array; // 0x10
		::System::Int32 m_length; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_BITARRAYVIEW__CTOR_OFFSET))(this);
		}
	};
}
