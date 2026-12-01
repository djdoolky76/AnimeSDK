#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int NumberCompareType_TypeDefinitionIndex = 54000;

	enum class NumberCompareType : ::System::Int32
	{
		LessEqual = 4,
		Equal = 2,
		Less = 3,
		Greater = 0,
		GreaterEqual = 1,
	};
}
