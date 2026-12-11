#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { template <typename T> class FieldCodec_1; }

namespace Google::Protobuf
{
	inline static constexpr unsigned int ExtensionValue_1_TypeDefinitionIndex = 56013;

	template <typename T>
	class ExtensionValue_1 : public ::System::Object
	{
	public:
		T field; // 0x0
		::Google::Protobuf::FieldCodec_1<::System::Object*>* codec; // 0x0
	};
}
