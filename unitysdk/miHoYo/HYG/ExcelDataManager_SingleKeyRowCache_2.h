#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExcelDataManager_SingleKeyRowCache_2_TypeDefinitionIndex = 34046;

	template <typename T1, typename T2>
	class ExcelDataManager_SingleKeyRowCache_2 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<T1, T2>* _cache; // 0x0
		::System::Int32 _initialCapacity; // 0x0
	};
}
