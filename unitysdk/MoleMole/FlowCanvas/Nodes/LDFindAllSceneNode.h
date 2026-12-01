#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/FlowCanvas/Flow.h"

namespace FlowCanvas { class FlowInput; }
namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace FlowCanvas { template <typename T> class ValueOutput_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE_INVOKE_OFFSET UNITYSDK_OFFSET(0x147C4080)
#define MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x147C3BF0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE_START_OFFSET UNITYSDK_OFFSET(0x147C3DB0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x147C43B0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE__REGISTERPORTS_B__9_0_OFFSET UNITYSDK_OFFSET(0x147C43F0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE__REGISTERPORTS_B__9_1_OFFSET UNITYSDK_OFFSET(0x147C4400)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDFindAllSceneNode_TypeDefinitionIndex = 94466;

	class LDFindAllSceneNode : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		::FlowCanvas::FlowInput* _flowInput; // 0xA8
		::FlowCanvas::ValueInput_1<::System::String*>* _nameNode; // 0xB0
		::FlowCanvas::ValueInput_1<::System::Boolean>* _includeNested; // 0xB8
		::FlowCanvas::ValueInput_1<::System::Boolean>* _withSelfNode; // 0xC0
		::System::Collections::Generic::List_1<::System::String*>* _result; // 0xC8
		::FlowCanvas::ValueOutput_1<::System::Boolean>* _resultStateNode; // 0xD0
		::FlowCanvas::FlowOutput* _flowOutput; // 0xD8
		::FlowCanvas::ValueOutput_1<::System::Collections::Generic::List_1<::System::String*>*>* _resultNode; // 0xE0
		::System::Boolean _resultState; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void Start(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE_START_OFFSET))(this, f);
		}

		::System::Collections::Generic::List_1<::System::String*>* Invoke(::System::String* Name, ::System::Boolean WithSelf, ::System::Boolean IncludeNested)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE_INVOKE_OFFSET))(this, Name, WithSelf, IncludeNested);
		}

		::System::Collections::Generic::List_1<::System::String*>* _RegisterPorts_b__9_0()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE__REGISTERPORTS_B__9_0_OFFSET))(this);
		}

		::System::Boolean _RegisterPorts_b__9_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDFINDALLSCENENODE__REGISTERPORTS_B__9_1_OFFSET))(this);
		}
	};
}
