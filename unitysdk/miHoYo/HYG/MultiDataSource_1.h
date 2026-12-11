#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class QueryDataSource_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MultiDataSource_1_TypeDefinitionIndex = 1591;

	template <typename T>
	class MultiDataSource_1
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::QueryDataSource_1<T>*>* sources; // 0x0
		::System::Collections::Generic::HashSet_1<T>* _unique; // 0x0
	};
}
