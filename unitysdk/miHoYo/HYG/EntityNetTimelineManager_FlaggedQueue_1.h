#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Queue_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityNetTimelineManager_FlaggedQueue_1_TypeDefinitionIndex = 6081;

	template <typename T>
	class EntityNetTimelineManager_FlaggedQueue_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Queue_1<::System::Object*>* _queue; // 0x0
		::System::Int32 _flaggedItemCount; // 0x0
	};
}
