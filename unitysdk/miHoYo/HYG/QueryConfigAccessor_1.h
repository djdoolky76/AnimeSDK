#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG { template <typename T> class QueryConfig_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryConfigAccessor_1_TypeDefinitionIndex = 13846;

	template <typename T>
	struct alignas(8) QueryConfigAccessor_1
	{
		::System::String* _Path_k__BackingField; // 0x0
		::miHoYo::HYG::QueryConfig_1<T>* _queryConfig; // 0x0
	};
}
