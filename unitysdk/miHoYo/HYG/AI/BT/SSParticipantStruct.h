#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SSParticipantStruct_TypeDefinitionIndex = 4619;

	struct alignas(8) SSParticipantStruct
	{
		::System::String* participantName; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* list; // 0x18
	};
}
