#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int EFCLogLevel_TypeDefinitionIndex = 60004;

	enum class EFCLogLevel : ::System::Int32
	{
		Warning = 1,
		Info = 0,
		Error = 2,
	};
}
