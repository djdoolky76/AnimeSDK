#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

class EF44C7C3B9550D5C;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Scripting { class IHScript; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InEventPort; }
namespace miHoYo::HYG::Scripting { class InExecPort; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { class OutDataPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_NODE_BROADCAST_OFFSET UNITYSDK_OFFSET(0x9F45000)
#define MIHOYO_HYG_SCRIPTING_NODE_CLONEWITHPORTS_OFFSET UNITYSDK_OFFSET(0x9F5E440)
#define MIHOYO_HYG_SCRIPTING_NODE_GETENTITY_OFFSET UNITYSDK_OFFSET(0x9F5DC90)
#define MIHOYO_HYG_SCRIPTING_NODE_GETVALUE_2_OFFSET UNITYSDK_OFFSET(0x9F5E2F0)
#define MIHOYO_HYG_SCRIPTING_NODE_GETVALUE_4_OFFSET UNITYSDK_OFFSET(0x9F0F210)
#define MIHOYO_HYG_SCRIPTING_NODE_GETVALUE_OFFSET UNITYSDK_OFFSET(0x9F5DAA0)
#define MIHOYO_HYG_SCRIPTING_NODE_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0x9F5E5B0)
#define MIHOYO_HYG_SCRIPTING_NODE_GET_GUID_OFFSET UNITYSDK_OFFSET(0x9F5E5A0)
#define MIHOYO_HYG_SCRIPTING_NODE_GET_NODEEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x9F5DC00)
#define MIHOYO_HYG_SCRIPTING_NODE_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x9F5DD80)
#define MIHOYO_HYG_SCRIPTING_NODE_GET_SCENE_OFFSET UNITYSDK_OFFSET(0x9F5DFB0)
#define MIHOYO_HYG_SCRIPTING_NODE_GET_SCRIPT_OFFSET UNITYSDK_OFFSET(0x9F5E050)
#define MIHOYO_HYG_SCRIPTING_NODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F0FF00)
#define MIHOYO_HYG_SCRIPTING_NODE_SETVALUE_2_OFFSET UNITYSDK_OFFSET(0x9F5E0A0)
#define MIHOYO_HYG_SCRIPTING_NODE_SET_GRAPH_OFFSET UNITYSDK_OFFSET(0x9F5E090)
#define MIHOYO_HYG_SCRIPTING_NODE_SET_GUID_OFFSET UNITYSDK_OFFSET(0x9F5DFA0)
#define MIHOYO_HYG_SCRIPTING_NODE_SUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x9F5DE40)
#define MIHOYO_HYG_SCRIPTING_NODE_TRYGETENTITY_OFFSET UNITYSDK_OFFSET(0x9F5E200)
#define MIHOYO_HYG_SCRIPTING_NODE_UNSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x9F5E5C0)
#define MIHOYO_HYG_SCRIPTING_NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F5E430)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int Node_TypeDefinitionIndex = 23514;

	class Node : public ::System::Object
	{
	public:
		// static const ::System::String* DefaultExecPortName; // 0x0
		::System::UInt32 _Guid_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::EF44C7C3B9550D5C* _Graph_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneAccessor GetValue(::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::GameSceneAccessor>* EC9946995613576F)
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID, ::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::GameSceneAccessor>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_GETVALUE_OFFSET))(this, EC9946995613576F);
		}

		::miHoYo::HYG::Entities::Entity GetEntity(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_GETENTITY_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void Subscribe(::miHoYo::HYG::Scripting::InExecPort* EB3BF5845A4BFA66, ::System::Action* AA00C107FA303C39)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::InExecPort*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_SUBSCRIBE_OFFSET))(this, EB3BF5845A4BFA66, AA00C107FA303C39);
		}

		::System::Void set_Guid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_GET_SCENE_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::NodeExecutionContext* get_NodeExecutionContext()
		{
			return ((::miHoYo::HYG::Scripting::NodeExecutionContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_GET_NODEEXECUTIONCONTEXT_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScript* get_Script()
		{
			return ((::miHoYo::HYG::Scripting::IHScript*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_GET_SCRIPT_OFFSET))(this);
		}

		::System::Void set_Graph(::EF44C7C3B9550D5C* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EF44C7C3B9550D5C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_SET_GRAPH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetValue_2(::miHoYo::HYG::Scripting::OutDataPort* F17604CCEA99435B, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::OutDataPort*, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_SETVALUE_2_OFFSET))(this, F17604CCEA99435B, E195662459BB85EA);
		}

		::System::Boolean TryGetEntity(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_TRYGETENTITY_OFFSET))(this, FACD45542242DFC4, EE32B1CCBFAD5A5B);
		}

		::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* GetValue_2(::miHoYo::HYG::Scripting::InEventPort* A23D3FA9D68D4D62)
		{
			return ((::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID, ::miHoYo::HYG::Scripting::InEventPort*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_GETVALUE_2_OFFSET))(this, A23D3FA9D68D4D62);
		}

		::miHoYo::HYG::Entities::Entity get_OwnerEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_GET_OWNERENTITY_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::Node* CloneWithPorts()
		{
			return ((::miHoYo::HYG::Scripting::Node*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_CLONEWITHPORTS_OFFSET))(this);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_GET_GUID_OFFSET))(this);
		}

		::EF44C7C3B9550D5C* get_Graph()
		{
			return ((::EF44C7C3B9550D5C*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_GET_GRAPH_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity GetValue_4(::miHoYo::HYG::Scripting::InDataEntityPort* EC9946995613576F)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::Scripting::InDataEntityPort*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_GETVALUE_4_OFFSET))(this, EC9946995613576F);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Unsubscribe(::miHoYo::HYG::Scripting::InExecPort* EB3BF5845A4BFA66, ::System::Action* AA00C107FA303C39)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::InExecPort*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_UNSUBSCRIBE_OFFSET))(this, EB3BF5845A4BFA66, AA00C107FA303C39);
		}

		::System::Void Broadcast(::miHoYo::HYG::Scripting::OutExecPort* EC42A791BAFF7AEC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::OutExecPort*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODE_BROADCAST_OFFSET))(this, EC42A791BAFF7AEC);
		}
	};
}
