#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E41D4BC2761CBAB3.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Verifiable
{
	inline static constexpr unsigned int QueryResult_1_TypeDefinitionIndex = 12584;

	template <typename T>
	struct alignas(8) QueryResult_1
	{
		::System::Boolean _IsSuccess_k__BackingField; // 0x0
		::E41D4BC2761CBAB3 _Code_k__BackingField; // 0x0
		T _Value_k__BackingField; // 0x0
		::System::String* _Message_k__BackingField; // 0x0
	};
}
