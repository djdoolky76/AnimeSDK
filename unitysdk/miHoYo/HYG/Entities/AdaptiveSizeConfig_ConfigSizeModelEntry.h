#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AdaptiveSizeConfig_ConfigSizeModelEntry_TypeDefinitionIndex = 21645;

	struct alignas(8) AdaptiveSizeConfig_ConfigSizeModelEntry
	{
		::System::UInt32 configId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* sizeModels; // 0x18
	};
}
