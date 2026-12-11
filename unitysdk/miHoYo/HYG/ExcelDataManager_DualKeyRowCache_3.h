#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExcelDataManager_DualKeyRowCache_3_TypeDefinitionIndex = 34047;

	template <typename T1, typename T2, typename T3>
	class ExcelDataManager_DualKeyRowCache_3 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<T1, T2>, T3>* _cache; // 0x0
		::System::Int32 _initialCapacity; // 0x0
	};
}
