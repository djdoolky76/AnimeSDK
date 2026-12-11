#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace MiHoYo::SDK::Protobuf::Collections
{
	inline static constexpr unsigned int MapField_2_MapView_1_TypeDefinitionIndex = 58237;

	template <typename T1, typename T2>
	class MapField_2_MapView_1 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Protobuf::Collections::MapField_2<::System::Object*, ::System::Object*>* parent; // 0x0
		::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, ::System::Object*>, ::System::Object*>* projection; // 0x0
		::System::Func_2<::System::Object*, ::System::Boolean>* containsCheck; // 0x0
	};
}
