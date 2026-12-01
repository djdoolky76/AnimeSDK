#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/NodeGraph/GraphPortDirection.h"
#include "unitysdk/NodeGraph/GraphValuePort.h"

namespace NodeGraph { class GraphNodeBase; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define NODEGRAPH_GRAPHINPUTVALUEPORT_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1501DA50)
#define NODEGRAPH_GRAPHINPUTVALUEPORT_GET_PORTDIRECTION_OFFSET UNITYSDK_OFFSET(0x1501D940)
#define NODEGRAPH_GRAPHINPUTVALUEPORT_GET_VALUEGETTER_OFFSET UNITYSDK_OFFSET(0x1501D950)
#define NODEGRAPH_GRAPHINPUTVALUEPORT_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1501D980)
#define NODEGRAPH_GRAPHINPUTVALUEPORT_SET_VALUEGETTER_OFFSET UNITYSDK_OFFSET(0x1501D960)
#define NODEGRAPH_GRAPHINPUTVALUEPORT__CTOR_OFFSET UNITYSDK_OFFSET(0x1501D970)

namespace NodeGraph
{
	inline static constexpr unsigned int GraphInputValuePort_TypeDefinitionIndex = 81820;

	class GraphInputValuePort : public ::NodeGraph::GraphValuePort
	{
	public:
		::System::Func_1<::MEPCLABEJOI>* _ValueGetter_k__BackingField; // 0x20

		::System::Void _ctor(::NodeGraph::GraphNodeBase* node, ::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::NodeGraph::GraphNodeBase*, ::System::String*))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHINPUTVALUEPORT__CTOR_OFFSET))(this, node, name);
		}

		::NodeGraph::GraphPortDirection get_PortDirection()
		{
			return ((::NodeGraph::GraphPortDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHINPUTVALUEPORT_GET_PORTDIRECTION_OFFSET))(this);
		}

		::System::Func_1<::MEPCLABEJOI>* get_ValueGetter()
		{
			return ((::System::Func_1<::MEPCLABEJOI>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHINPUTVALUEPORT_GET_VALUEGETTER_OFFSET))(this);
		}

		::System::Void set_ValueGetter(::System::Func_1<::MEPCLABEJOI>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::MEPCLABEJOI>*))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHINPUTVALUEPORT_SET_VALUEGETTER_OFFSET))(this, value);
		}

		::System::Void SetValue(::MEPCLABEJOI value)
		{
			return ((::System::Void(*)(::PVOID, ::MEPCLABEJOI))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHINPUTVALUEPORT_SETVALUE_OFFSET))(this, value);
		}

		::MEPCLABEJOI GetValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHINPUTVALUEPORT_GETVALUE_OFFSET))(this);
		}
	};
}
