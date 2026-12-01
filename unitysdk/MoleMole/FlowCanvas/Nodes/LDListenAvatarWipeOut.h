#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/FlowCanvas/Flow.h"

class HJHDHIOGGAI;
class IMDPGPJBLPK;
namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_BINDEVENT_OFFSET UNITYSDK_OFFSET(0x13427E70)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_GETEVENTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x13427BE0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x13428240)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_ONGRAPHSTOPED_OFFSET UNITYSDK_OFFSET(0x134281D0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x13427A60)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_START_OFFSET UNITYSDK_OFFSET(0x13427D50)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_STOP_OFFSET UNITYSDK_OFFSET(0x13427FF0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_UNBINDEVENT_OFFSET UNITYSDK_OFFSET(0x13428050)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT__CTOR_OFFSET UNITYSDK_OFFSET(0x13428390)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT__REGISTERPORTS_B__10_0_OFFSET UNITYSDK_OFFSET(0x134283E0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT__REGISTERPORTS_B__10_1_OFFSET UNITYSDK_OFFSET(0x13428430)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT__REGISTERPORTS_B__10_2_OFFSET UNITYSDK_OFFSET(0x13428490)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT___BASE_ONGRAPHSTOPED_OFFSET UNITYSDK_OFFSET(0x134284A0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDListenAvatarWipeOut_TypeDefinitionIndex = 50115;

	class LDListenAvatarWipeOut : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		::FlowCanvas::FlowOutput* OnAvatarTeamDie; // 0xA8
		::FlowCanvas::FlowOutput* Output; // 0xB0
		::FlowCanvas::ValueInput_1<::System::Int32>* Counter; // 0xB8
		::System::Int32 Count; // 0xC0
		::System::Boolean OnlyInStage; // 0xC4
		::System::Boolean BoundEvent; // 0xC5
		::System::Byte _padding0[0x2];
		::System::Int32 ResetCount; // 0xC8
		::System::UInt32 EntityId; // 0xCC
		::System::Int32 AvatarID; // 0xD0
		::System::Int32 Index; // 0xD4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_REGISTERPORTS_OFFSET))(this);
		}

		::IMDPGPJBLPK* GetEventComponent()
		{
			return ((::IMDPGPJBLPK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_GETEVENTCOMPONENT_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_START_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_STOP_OFFSET))(this);
		}

		::System::Void OnGraphStoped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_ONGRAPHSTOPED_OFFSET))(this);
		}

		::System::Void UnBindEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_UNBINDEVENT_OFFSET))(this);
		}

		::System::Void BindEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_BINDEVENT_OFFSET))(this);
		}

		::System::Void OnEventFromAnyone(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT_ONEVENTFROMANYONE_OFFSET))(this, evt);
		}

		::System::Void _RegisterPorts_b__10_0(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT__REGISTERPORTS_B__10_0_OFFSET))(this, f);
		}

		::System::Void _RegisterPorts_b__10_1(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT__REGISTERPORTS_B__10_1_OFFSET))(this, f);
		}

		::System::Int32 _RegisterPorts_b__10_2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT__REGISTERPORTS_B__10_2_OFFSET))(this);
		}

		::System::Void __base_OnGraphStoped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLISTENAVATARWIPEOUT___BASE_ONGRAPHSTOPED_OFFSET))(this);
		}
	};
}
