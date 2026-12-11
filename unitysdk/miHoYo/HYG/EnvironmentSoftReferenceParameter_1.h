#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentSoftReferenceParameter_1_TypeDefinitionIndex = 21366;

	template <typename T>
	class EnvironmentSoftReferenceParameter_1
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::miHoYo::HYG::SoftReference_1<T>*>* EPHelper; // 0x0
	};
}
