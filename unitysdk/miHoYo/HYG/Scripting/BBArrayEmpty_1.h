#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/GetBlackboardNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArrayEmpty_1_TypeDefinitionIndex = 12967;

	template <typename T>
	class BBArrayEmpty_1 : public ::miHoYo::HYG::Scripting::GetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataResult; // 0x0
	};
}
