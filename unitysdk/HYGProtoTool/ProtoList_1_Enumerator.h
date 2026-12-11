#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace HYGProtoTool { template <typename T> class ProtoList_1; }

namespace HYGProtoTool
{
	inline static constexpr unsigned int ProtoList_1_Enumerator_TypeDefinitionIndex = 36305;

	template <typename T>
	struct alignas(8) ProtoList_1_Enumerator
	{
		::HYGProtoTool::ProtoList_1<T>* _owner; // 0x0
		::System::Int32 _index; // 0x0
		T _current; // 0x0
	};
}
