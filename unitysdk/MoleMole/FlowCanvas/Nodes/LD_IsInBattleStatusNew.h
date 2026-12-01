#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/FlowCanvas/Flow.h"

namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_ISINBATTLESTATUSNEW_INVOKE_OFFSET UNITYSDK_OFFSET(0x16E55180)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ISINBATTLESTATUSNEW_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x16E55050)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ISINBATTLESTATUSNEW__CTOR_OFFSET UNITYSDK_OFFSET(0x16E55450)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ISINBATTLESTATUSNEW__REGISTERPORTS_B__3_0_OFFSET UNITYSDK_OFFSET(0x16E55490)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ISINBATTLESTATUSNEW__REGISTERPORTS_B__3_1_OFFSET UNITYSDK_OFFSET(0x16E554A0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_IsInBattleStatusNew_TypeDefinitionIndex = 60757;

	class LD_IsInBattleStatusNew : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		::FlowCanvas::ValueInput_1<::MoleMole::Battle::Entity*>* _inputEntity; // 0xA8
		::FlowCanvas::FlowOutput* _output; // 0xB0
		::System::Boolean _isInBattleStatus; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ISINBATTLESTATUSNEW__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ISINBATTLESTATUSNEW_REGISTERPORTS_OFFSET))(this);
		}

		::System::Boolean Invoke()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ISINBATTLESTATUSNEW_INVOKE_OFFSET))(this);
		}

		::System::Boolean _RegisterPorts_b__3_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ISINBATTLESTATUSNEW__REGISTERPORTS_B__3_0_OFFSET))(this);
		}

		::System::Void _RegisterPorts_b__3_1(::FlowCanvas::Flow flow)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ISINBATTLESTATUSNEW__REGISTERPORTS_B__3_1_OFFSET))(this, flow);
		}
	};
}
