#pragma once
#include "unitysdk/unitysdk.h"

#define FLOWCANVAS_NODES_FLOWNESTEDFLOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4E4E70)

namespace FlowCanvas::Nodes
{
	inline static constexpr unsigned int FlowNestedFlow_TypeDefinitionIndex = 30333;

	class FlowNestedFlow
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_FLOWNESTEDFLOW__CTOR_OFFSET))(this);
		}
	};
}
