#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/FlowCanvas/Flow.h"

class HJHDHIOGGAI;
namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ADDLISTENHPABILITY_OFFSET UNITYSDK_OFFSET(0x14EE87D0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_BINDEVENT_OFFSET UNITYSDK_OFFSET(0x14EE8930)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ENTITYONREADY_OFFSET UNITYSDK_OFFSET(0x14EE8720)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ONEVENT_OFFSET UNITYSDK_OFFSET(0x14EE91C0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ONGRAPHSTARTED_OFFSET UNITYSDK_OFFSET(0x14EE8D50)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ONGRAPHSTOPED_OFFSET UNITYSDK_OFFSET(0x14EE8DB0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ONPROPVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x14EE8E00)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x14EE8400)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_START_OFFSET UNITYSDK_OFFSET(0x14EE85A0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_UNBINDEVENT_OFFSET UNITYSDK_OFFSET(0x14EE8B40)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EE9520)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE__REGISTERPORTS_B__8_0_OFFSET UNITYSDK_OFFSET(0x14EE9560)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE___BASE_ONGRAPHSTARTED_OFFSET UNITYSDK_OFFSET(0x14EE95B0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE___BASE_ONGRAPHSTOPED_OFFSET UNITYSDK_OFFSET(0x14EE95C0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDListenMonsterShieldChange_TypeDefinitionIndex = 80198;

	class LDListenMonsterShieldChange : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		::FlowCanvas::FlowOutput* outPut; // 0xA8
		::FlowCanvas::FlowOutput* onLowToValueOutPut; // 0xB0
		::FlowCanvas::ValueInput_1<::System::Single>* lowToValuePercentInput; // 0xB8
		::FlowCanvas::FlowOutput* onHighToValueOutPut; // 0xC0
		::FlowCanvas::ValueInput_1<::MoleMole::Battle::Entity*>* entityInput; // 0xC8
		::FlowCanvas::ValueInput_1<::System::Single>* highToValuePercnetInput; // 0xD0
		::System::Boolean bindEvent; // 0xD8
		::System::Boolean isStart; // 0xD9

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_START_OFFSET))(this);
		}

		::System::Void EntityOnReady(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ENTITYONREADY_OFFSET))(this, entity);
		}

		::System::Void BindEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_BINDEVENT_OFFSET))(this);
		}

		::System::Void AddListenHpAbility(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ADDLISTENHPABILITY_OFFSET))(this, entity);
		}

		::System::Void UnBindEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_UNBINDEVENT_OFFSET))(this);
		}

		::System::Void OnGraphStarted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ONGRAPHSTARTED_OFFSET))(this);
		}

		::System::Void OnGraphStoped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ONGRAPHSTOPED_OFFSET))(this);
		}

		::System::Void OnPropValueChange(::MoleMole::Battle::Entity* monster, ::System::Double oldValue, ::System::Double newValue, ::System::Double max)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ONPROPVALUECHANGE_OFFSET))(this, monster, oldValue, newValue, max);
		}

		::System::Void OnEvent(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE_ONEVENT_OFFSET))(this, evt);
		}

		::System::Void _RegisterPorts_b__8_0(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE__REGISTERPORTS_B__8_0_OFFSET))(this, f);
		}

		::System::Void __base_OnGraphStarted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE___BASE_ONGRAPHSTARTED_OFFSET))(this);
		}

		::System::Void __base_OnGraphStoped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENMONSTERSHIELDCHANGE___BASE_ONGRAPHSTOPED_OFFSET))(this);
		}
	};
}
