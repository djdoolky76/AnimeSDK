#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { template <typename T> class IPaginator_1; }

namespace Amazon::Runtime
{
	inline static constexpr unsigned int PaginatedResponse_1_TypeDefinitionIndex = 41491;

	template <typename T>
	class PaginatedResponse_1 : public ::System::Object
	{
	public:
		::Amazon::Runtime::IPaginator_1<T>* _paginator; // 0x0
	};
}
