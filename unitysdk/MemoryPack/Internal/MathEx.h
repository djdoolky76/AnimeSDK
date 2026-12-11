#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MEMORYPACK_INTERNAL_MATHEX_NEWARRAYCAPACITY_OFFSET UNITYSDK_OFFSET(0x13D11900)

namespace MemoryPack::Internal
{
	inline static constexpr unsigned int MathEx_TypeDefinitionIndex = 59663;

	class MathEx : public ::System::Object
	{
	public:
		static ::System::Int32 NewArrayCapacity(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_MATHEX_NEWARRAYCAPACITY_OFFSET))(F0C4195D45FF4AC5);
		}
	};
}
