#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PerformHoldableCommandHandlerBase.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerformHoldableCommandHandler_1_TypeDefinitionIndex = 25624;

	template <typename T>
	class PerformHoldableCommandHandler_1 : public ::miHoYo::HYG::Entities::PerformHoldableCommandHandlerBase
	{
	public:
		::System::Action_1<::System::Object*>* _callBack; // 0x0
		::System::Collections::Generic::Queue_1<::System::Object*>* _commandQueue; // 0x0
	};
}
