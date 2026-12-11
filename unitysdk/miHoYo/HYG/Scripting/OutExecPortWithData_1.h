#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/OutExecPort.h"

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int OutExecPortWithData_1_TypeDefinitionIndex = 15675;

	template <typename T>
	class OutExecPortWithData_1 : public ::miHoYo::HYG::Scripting::OutExecPort
	{
	public:
		T data; // 0x0
	};
}
