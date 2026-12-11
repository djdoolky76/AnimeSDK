#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECE19F97AE76B066.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int RunQueryTask_1_TypeDefinitionIndex = 20919;

	template <typename T>
	class RunQueryTask_1 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarContext* _configVarContext; // 0x0
		::ECE19F97AE76B066 _ctx; // 0x0
		::System::Boolean _found; // 0x0
		::System::Action_1<::miHoYo::HYG::QueryListResult_1<T>>* _callback; // 0x0
		::System::Collections::Generic::List_1<T>* _resultList; // 0x0
	};
}
