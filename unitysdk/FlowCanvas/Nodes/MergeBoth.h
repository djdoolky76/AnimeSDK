#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/FlowCanvas/Flow.h"

namespace FlowCanvas { class FlowInput; }
namespace FlowCanvas { class FlowOutput; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FLOWCANVAS_NODES_MERGEBOTH_GET_PORTCOUNT_OFFSET UNITYSDK_OFFSET(0x20250680)
#define FLOWCANVAS_NODES_MERGEBOTH_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x202506A0)
#define FLOWCANVAS_NODES_MERGEBOTH_SET_PORTCOUNT_OFFSET UNITYSDK_OFFSET(0x20250690)
#define FLOWCANVAS_NODES_MERGEBOTH__CHECKOUT_OFFSET UNITYSDK_OFFSET(0x20250800)
#define FLOWCANVAS_NODES_MERGEBOTH__CTOR_OFFSET UNITYSDK_OFFSET(0x20250A20)

namespace FlowCanvas::Nodes
{
	inline static constexpr unsigned int MergeBoth_TypeDefinitionIndex = 31370;

	class MergeBoth : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		::FlowCanvas::FlowOutput* _output; // 0xA8
		::System::Collections::Generic::Dictionary_2<::FlowCanvas::FlowInput*, ::System::Int32>* _portStatus; // 0xB0
		::System::Collections::Generic::HashSet_1<::System::Int32>* _triggerPorts; // 0xB8
		::System::Int32 _portCount; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_MERGEBOTH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_PortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_MERGEBOTH_GET_PORTCOUNT_OFFSET))(this);
		}

		::System::Void set_PortCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_MERGEBOTH_SET_PORTCOUNT_OFFSET))(this, value);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_MERGEBOTH_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void _CheckOut(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_MERGEBOTH__CHECKOUT_OFFSET))(this, f);
		}
	};
}
