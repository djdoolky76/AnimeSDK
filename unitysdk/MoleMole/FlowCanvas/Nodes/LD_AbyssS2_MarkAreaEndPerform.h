#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/FlowCanvas/Flow.h"

namespace FlowCanvas { class FlowOutput; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MARKAREAENDPERFORM_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x12A92930)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MARKAREAENDPERFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x12A929F0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MARKAREAENDPERFORM__REGISTERPORTS_B__1_0_OFFSET UNITYSDK_OFFSET(0x12A92A30)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_AbyssS2_MarkAreaEndPerform_TypeDefinitionIndex = 89382;

	class LD_AbyssS2_MarkAreaEndPerform : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		::FlowCanvas::FlowOutput* _output; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MARKAREAENDPERFORM__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MARKAREAENDPERFORM_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void _RegisterPorts_b__1_0(::FlowCanvas::Flow flow)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MARKAREAENDPERFORM__REGISTERPORTS_B__1_0_OFFSET))(this, flow);
		}
	};
}
