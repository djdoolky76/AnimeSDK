#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BinarySerializer.h"

namespace miHoYo::HYG { template <typename T1, typename T2> class SimpleDicBinarySerializer_2; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SimpleDicBinarySerializer_2_TypeDefinitionIndex = 18123;

	template <typename T1, typename T2>
	class SimpleDicBinarySerializer_2 : public ::miHoYo::HYG::BinarySerializer
	{
	public:
		static ::miHoYo::HYG::SimpleDicBinarySerializer_2<T1, T2>** StaticGet__Instance_k__BackingField()
		{
			return (::miHoYo::HYG::SimpleDicBinarySerializer_2<T1, T2>**)Il2CppClass::FromTypeDefinitionIndex(SimpleDicBinarySerializer_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
