#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BinarySerializer.h"

namespace miHoYo::HYG { template <typename T> class SimpleArrayBinarySerializer_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SimpleArrayBinarySerializer_1_TypeDefinitionIndex = 8342;

	template <typename T>
	class SimpleArrayBinarySerializer_1 : public ::miHoYo::HYG::BinarySerializer
	{
	public:
		static ::miHoYo::HYG::SimpleArrayBinarySerializer_1<T>** StaticGet__Instance_k__BackingField()
		{
			return (::miHoYo::HYG::SimpleArrayBinarySerializer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(SimpleArrayBinarySerializer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
