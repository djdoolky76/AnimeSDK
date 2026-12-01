#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"

namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace System { class EventArgs; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED_ONGRAPHSTARTED_OFFSET UNITYSDK_OFFSET(0x14EEF230)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED_ONGRAPHSTOPED_OFFSET UNITYSDK_OFFSET(0x14EEF3A0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED_ONMISSIONMODIFY_OFFSET UNITYSDK_OFFSET(0x14EEEF60)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x14EEEEC0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED__CTOR_OFFSET UNITYSDK_OFFSET(0x14EEF510)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED___BASE_ONGRAPHSTARTED_OFFSET UNITYSDK_OFFSET(0x14EEF550)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED___BASE_ONGRAPHSTOPED_OFFSET UNITYSDK_OFFSET(0x14EEF560)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_ListenRallyQuestCondReached_TypeDefinitionIndex = 71267;

	class LD_ListenRallyQuestCondReached : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		::FlowCanvas::ValueInput_1<::System::Int32>* questID; // 0xA8
		::FlowCanvas::FlowOutput* _onQuestFinishOutput; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void OnMissionModify(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED_ONMISSIONMODIFY_OFFSET))(this, args);
		}

		::System::Void OnGraphStarted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED_ONGRAPHSTARTED_OFFSET))(this);
		}

		::System::Void OnGraphStoped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED_ONGRAPHSTOPED_OFFSET))(this);
		}

		::System::Void __base_OnGraphStarted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED___BASE_ONGRAPHSTARTED_OFFSET))(this);
		}

		::System::Void __base_OnGraphStoped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_LISTENRALLYQUESTCONDREACHED___BASE_ONGRAPHSTOPED_OFFSET))(this);
		}
	};
}
