#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BinarySerializer.h"

namespace miHoYo::HYG { template <typename T> class SimpleSetBinarySerializer_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SimpleSetBinarySerializer_1_TypeDefinitionIndex = 5944;

	template <typename T>
	class SimpleSetBinarySerializer_1 : public ::miHoYo::HYG::BinarySerializer
	{
	public:
		static ::miHoYo::HYG::SimpleSetBinarySerializer_1<T>** StaticGet__Instance_k__BackingField()
		{
			return (::miHoYo::HYG::SimpleSetBinarySerializer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(SimpleSetBinarySerializer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
