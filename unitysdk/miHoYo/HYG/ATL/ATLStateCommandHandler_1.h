#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateCommandHandlerBase.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLStateCommandHandler_1_TypeDefinitionIndex = 7417;

	template <typename T>
	class ATLStateCommandHandler_1 : public ::miHoYo::HYG::ATL::ATLStateCommandHandlerBase
	{
	public:
		::System::Action_1<T>* _callBack; // 0x0
		::System::Collections::Generic::Queue_1<T>* _commandQueue; // 0x0
	};
}
