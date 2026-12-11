#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/SmartConditionData.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SmartConditionData_1_TypeDefinitionIndex = 25588;

	template <typename T>
	class SmartConditionData_1 : public ::miHoYo::HYG::AI::SmartConditionData
	{
	public:
		T _context; // 0x0
		::System::Func_2<::System::Object*, ::System::Boolean>* _onConditionFinished; // 0x0
	};
}
