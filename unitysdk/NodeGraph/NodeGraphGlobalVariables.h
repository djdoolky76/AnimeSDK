#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NodeGraph/NodeGraphVariables.h"
#include "unitysdk/NodeGraph/NodeGraphVariables_NodeGraphVariablesScope.h"

#define NODEGRAPH_NODEGRAPHGLOBALVARIABLES_GET_SCOPE_OFFSET UNITYSDK_OFFSET(0xFC22CE0)
#define NODEGRAPH_NODEGRAPHGLOBALVARIABLES__CTOR_OFFSET UNITYSDK_OFFSET(0xFC22CF0)

namespace NodeGraph
{
	inline static constexpr unsigned int NodeGraphGlobalVariables_TypeDefinitionIndex = 51287;

	class NodeGraphGlobalVariables : public ::NodeGraph::NodeGraphVariables
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_NODEGRAPHGLOBALVARIABLES__CTOR_OFFSET))(this);
		}

		::NodeGraph::NodeGraphVariables_NodeGraphVariablesScope get_Scope()
		{
			return ((::NodeGraph::NodeGraphVariables_NodeGraphVariablesScope(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_NODEGRAPHGLOBALVARIABLES_GET_SCOPE_OFFSET))(this);
		}
	};
}
