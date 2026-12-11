#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { template <typename T> class IPaginator_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

namespace Amazon::Runtime
{
	inline static constexpr unsigned int PaginatedResultKeyResponse_2_TypeDefinitionIndex = 41596;

	template <typename T1, typename T2>
	class PaginatedResultKeyResponse_2 : public ::System::Object
	{
	public:
		::Amazon::Runtime::IPaginator_1<T1>* _paginator; // 0x0
		::System::Func_2<T1, ::System::Collections::Generic::IEnumerable_1<T2>*>* _resultKeySelector; // 0x0
	};
}
