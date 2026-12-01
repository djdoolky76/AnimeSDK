#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/FlowCanvas/Flow.h"

namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDUNSUSPENDPARALLELTIMELINE_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x1C2E0690)
#define MOLEMOLE_FLOWCANVAS_NODES_LDUNSUSPENDPARALLELTIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2E0780)
#define MOLEMOLE_FLOWCANVAS_NODES_LDUNSUSPENDPARALLELTIMELINE__REGISTERPORTS_B__2_0_OFFSET UNITYSDK_OFFSET(0x1C2E07C0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDUnsuspendParallelTimeline_TypeDefinitionIndex = 89838;

	class LDUnsuspendParallelTimeline : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		::FlowCanvas::FlowOutput* _output; // 0xA8
		::FlowCanvas::ValueInput_1<::System::String*>* _customTag; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDUNSUSPENDPARALLELTIMELINE__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDUNSUSPENDPARALLELTIMELINE_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void _RegisterPorts_b__2_0(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDUNSUSPENDPARALLELTIMELINE__REGISTERPORTS_B__2_0_OFFSET))(this, f);
		}
	};
}
