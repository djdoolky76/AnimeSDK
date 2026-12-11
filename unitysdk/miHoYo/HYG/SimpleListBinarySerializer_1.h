#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BinarySerializer.h"

namespace miHoYo::HYG { template <typename T> class SimpleListBinarySerializer_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SimpleListBinarySerializer_1_TypeDefinitionIndex = 3746;

	template <typename T>
	class SimpleListBinarySerializer_1 : public ::miHoYo::HYG::BinarySerializer
	{
	public:
		static ::miHoYo::HYG::SimpleListBinarySerializer_1<T>** StaticGet__Instance_k__BackingField()
		{
			return (::miHoYo::HYG::SimpleListBinarySerializer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(SimpleListBinarySerializer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
