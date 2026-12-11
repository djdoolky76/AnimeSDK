#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/Extension.h"

namespace Google::Protobuf { template <typename T> class FieldCodec_1; }

namespace Google::Protobuf
{
	inline static constexpr unsigned int Extension_2_TypeDefinitionIndex = 56220;

	template <typename T1, typename T2>
	class Extension_2 : public ::Google::Protobuf::Extension
	{
	public:
		::Google::Protobuf::FieldCodec_1<T1>* codec; // 0x0
	};
}
