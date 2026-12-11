#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int IncidentParticipantData_TypeDefinitionIndex = 14446;

	struct alignas(8) IncidentParticipantData
	{
		::System::String* name; // 0x10
		::System::UInt32 maxNum; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* goalList; // 0x20
	};
}
