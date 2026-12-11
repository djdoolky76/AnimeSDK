#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class ConvertedRepSerializer_3; }
namespace miHoYo::HYG { template <typename T> class RepSerializer_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConvertedRepSerializer_3_TypeDefinitionIndex = 38353;

	template <typename T1, typename T2, typename T3>
	class ConvertedRepSerializer_3
	{
	public:
		static ::miHoYo::HYG::ConvertedRepSerializer_3<T1, T2, T3>** StaticGet_Instance()
		{
			return (::miHoYo::HYG::ConvertedRepSerializer_3<T1, T2, T3>**)Il2CppClass::FromTypeDefinitionIndex(ConvertedRepSerializer_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::miHoYo::HYG::RepSerializer_1<T2>* _inner; // 0x0
	};
}
