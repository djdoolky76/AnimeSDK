#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/NodeGraph/GraphPortDirection.h"
#include "unitysdk/NodeGraph/GraphValuePort.h"

namespace NodeGraph { class GraphNodeBase; }
namespace System { class Action; }
namespace System { class String; }

#define NODEGRAPH_GRAPHOUTPUTVALUEPORT_GETVALUE_OFFSET UNITYSDK_OFFSET(0x11F6EC10)
#define NODEGRAPH_GRAPHOUTPUTVALUEPORT_GET_BEFOREGETVALUE_OFFSET UNITYSDK_OFFSET(0x11F6EBE0)
#define NODEGRAPH_GRAPHOUTPUTVALUEPORT_GET_PORTDIRECTION_OFFSET UNITYSDK_OFFSET(0x11F6EBD0)
#define NODEGRAPH_GRAPHOUTPUTVALUEPORT_SETVALUE_OFFSET UNITYSDK_OFFSET(0x11F6EB50)
#define NODEGRAPH_GRAPHOUTPUTVALUEPORT_SET_BEFOREGETVALUE_OFFSET UNITYSDK_OFFSET(0x11F6EBF0)
#define NODEGRAPH_GRAPHOUTPUTVALUEPORT__CTOR_OFFSET UNITYSDK_OFFSET(0x11F6EC00)

namespace NodeGraph
{
	inline static constexpr unsigned int GraphOutputValuePort_TypeDefinitionIndex = 73362;

	class GraphOutputValuePort : public ::NodeGraph::GraphValuePort
	{
	public:
		::MEPCLABEJOI _value; // 0x20
		::System::Action* _BeforeGetValue_k__BackingField; // 0x38

		::System::Void _ctor(::NodeGraph::GraphNodeBase* node, ::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::NodeGraph::GraphNodeBase*, ::System::String*))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHOUTPUTVALUEPORT__CTOR_OFFSET))(this, node, name);
		}

		::NodeGraph::GraphPortDirection get_PortDirection()
		{
			return ((::NodeGraph::GraphPortDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHOUTPUTVALUEPORT_GET_PORTDIRECTION_OFFSET))(this);
		}

		::System::Action* get_BeforeGetValue()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHOUTPUTVALUEPORT_GET_BEFOREGETVALUE_OFFSET))(this);
		}

		::System::Void set_BeforeGetValue(::System::Action* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHOUTPUTVALUEPORT_SET_BEFOREGETVALUE_OFFSET))(this, value);
		}

		::System::Void SetValue(::MEPCLABEJOI value)
		{
			return ((::System::Void(*)(::PVOID, ::MEPCLABEJOI))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHOUTPUTVALUEPORT_SETVALUE_OFFSET))(this, value);
		}

		::MEPCLABEJOI GetValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHOUTPUTVALUEPORT_GETVALUE_OFFSET))(this);
		}
	};
}
