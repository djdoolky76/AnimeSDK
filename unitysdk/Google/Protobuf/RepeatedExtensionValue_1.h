#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }

namespace Google::Protobuf
{
	inline static constexpr unsigned int RepeatedExtensionValue_1_TypeDefinitionIndex = 56150;

	template <typename T>
	class RepeatedExtensionValue_1 : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* field; // 0x0
		::Google::Protobuf::FieldCodec_1<::System::Object*>* codec; // 0x0
	};
}
