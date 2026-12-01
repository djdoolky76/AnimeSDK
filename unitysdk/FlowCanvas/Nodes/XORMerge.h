#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/FlowCanvas/Flow.h"

namespace FlowCanvas { class FlowOutput; }

#define FLOWCANVAS_NODES_XORMERGE_CHECK_OFFSET UNITYSDK_OFFSET(0x1F4BF180)
#define FLOWCANVAS_NODES_XORMERGE_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x1F4BF080)
#define FLOWCANVAS_NODES_XORMERGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BF270)

namespace FlowCanvas::Nodes
{
	inline static constexpr unsigned int XORMerge_TypeDefinitionIndex = 30130;

	class XORMerge : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		::FlowCanvas::FlowOutput* fOut; // 0xA8
		::Il2CppArray<::System::Int32>* calls; // 0xB0
		::System::Int32 _portCount; // 0xB8
		::System::Int32 lastFrameCall; // 0xBC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_XORMERGE__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_XORMERGE_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void Check(::System::Int32 index, ::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_XORMERGE_CHECK_OFFSET))(this, index, f);
		}
	};
}
