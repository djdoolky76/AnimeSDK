#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util { template <typename T> class Marker_1; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace Amazon::Util
{
	inline static constexpr unsigned int PaginatedResource_1_TypeDefinitionIndex = 41656;

	template <typename T>
	class PaginatedResource_1 : public ::System::Object
	{
	public:
		::System::Func_2<::System::String*, ::Amazon::Util::Marker_1<T>*>* fetcher; // 0x0
	};
}
