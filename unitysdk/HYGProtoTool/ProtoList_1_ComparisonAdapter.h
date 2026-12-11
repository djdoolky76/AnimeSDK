#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace HYGProtoTool
{
	inline static constexpr unsigned int ProtoList_1_ComparisonAdapter_TypeDefinitionIndex = 36304;

	template <typename T>
	struct alignas(8) ProtoList_1_ComparisonAdapter
	{
		::System::Comparison_1<::System::Object*>* _comparison; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _list; // 0x0
	};
}
