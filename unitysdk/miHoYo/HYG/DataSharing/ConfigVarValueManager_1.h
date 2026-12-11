#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEventScope.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarValueManager_1_TypeDefinitionIndex = 18984;

	template <typename T>
	class ConfigVarValueManager_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, T>* _values; // 0x0
		::miHoYo::HYG::DataSharing::ConfigVarEventScope _scope; // 0x0
	};
}
