#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityReplicationPolicy.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeDefinition.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableDefinition.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/A181AB9986F172CF.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

class AA006EA03CB006B8;
class AF2008D5CF2D06C9;
class EA1BA6EA1432F2D7;
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::EntityBlueprint { class StateMachineStateLifecycleEvent; }
namespace miHoYo::HYG::EntityBlueprint { class StateMachineTransitionEvent; }
namespace miHoYo::HYG::FGraph { class FasterGraphEdge; }
namespace miHoYo::HYG::FGraph { class FasterGraphEditorData; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class EventNode; }
namespace miHoYo::HYG::Scripting { class HScriptVariableContainer; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }
namespace miHoYo::HYG::Scripting { class Node; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { class TaskNode; }

#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ADDVARIABLE_OFFSET UNITYSDK_OFFSET(0xAD69840)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ADD_OFFSET UNITYSDK_OFFSET(0xAD647B0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_APPLYINPUTS_OFFSET UNITYSDK_OFFSET(0xAD64970)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_APPLYVARIABLEOVERRIDES_OFFSET UNITYSDK_OFFSET(0xAD6B970)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ATTACHTOENTITY_OFFSET UNITYSDK_OFFSET(0xAD6CE00)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_BEGINPLAY_OFFSET UNITYSDK_OFFSET(0xAD67840)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_BINDREPLICATIONHOST_OFFSET UNITYSDK_OFFSET(0xAD6C480)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_CLEARACTIVETASKSWITHOUTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xAD646A0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET UNITYSDK_OFFSET(0xAD63F00)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_CLONERUNTIMEGRAPH_OFFSET UNITYSDK_OFFSET(0xAD6A3E0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_COPYREPLICATEDVARIABLEVALUESFROM_OFFSET UNITYSDK_OFFSET(0xAD6A310)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_CREATEBYPATH_OFFSET UNITYSDK_OFFSET(0xAD661C0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_DETACHFROMENTITY_OFFSET UNITYSDK_OFFSET(0xAD6B820)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ENDACTIVETASKS_OFFSET UNITYSDK_OFFSET(0xAD67150)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ENDPLAY_OFFSET UNITYSDK_OFFSET(0xAD67E30)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_FOREACHACTIVETASK_OFFSET UNITYSDK_OFFSET(0xAD64560)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GENALLVARIABLEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xAD68FF0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GENERATEGAMEPLAYTASKHANDLE_OFFSET UNITYSDK_OFFSET(0xAD66EB0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GETDEBUGDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xAD69D50)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GETRUNTIMETASK_OFFSET UNITYSDK_OFFSET(0xAD67B10)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_CANRUNGRAPHLOGIC_OFFSET UNITYSDK_OFFSET(0xAD63EE0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_CUSTOMNODEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xAD655C0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_EDGES_OFFSET UNITYSDK_OFFSET(0xAD6BD20)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xAD65830)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xAD681F0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xAD6D020)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_ISINHERIT_OFFSET UNITYSDK_OFFSET(0xAD69D30)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_ISREPLICATED_OFFSET UNITYSDK_OFFSET(0xAD67B00)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAD6D3A0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_NODEEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xAD6C390)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_NODETYPES_OFFSET UNITYSDK_OFFSET(0xAD66D10)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xAD65690)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_PARENTBPPATH_OFFSET UNITYSDK_OFFSET(0xAD67650)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xAD67A90)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_REPLICATIONPOLICY_OFFSET UNITYSDK_OFFSET(0xAD6BEE0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_RUNTIMEVARIABLECONTAINER_OFFSET UNITYSDK_OFFSET(0xAD6BDF0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xAD6BD30)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_SCRIPTONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xAD6A140)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_SCRIPTONENDPLAY_OFFSET UNITYSDK_OFFSET(0xAD69DF0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_VARIABLEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xAD6A300)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET__FULLPARANTBPPATH_OFFSET UNITYSDK_OFFSET(0xAD66180)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_HASVARIABLE_OFFSET UNITYSDK_OFFSET(0xAD6B760)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD65400)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_INIT_OFFSET UNITYSDK_OFFSET(0xAD6AB10)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_INSTANTIATERUNTIME_OFFSET UNITYSDK_OFFSET(0xAD66570)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GENERATEGAMEPLAYTASKHANDLE_OFFSET UNITYSDK_OFFSET(0xAD6C3C0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_CANACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xAD6BD40)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SHOULDBROADCASTEVENT_OFFSET UNITYSDK_OFFSET(0xAD63E30)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKACTIVATED_OFFSET UNITYSDK_OFFSET(0xAD6CCA0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET UNITYSDK_OFFSET(0xAD6D3B0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xAD659C0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKINITIALIZED_OFFSET UNITYSDK_OFFSET(0xAD6B370)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_TRYGETGAMEPLAYTASK_OFFSET UNITYSDK_OFFSET(0xAD6BE10)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONATTACH_OFFSET UNITYSDK_OFFSET(0xAD6CD60)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xAD660D0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONDETACH_OFFSET UNITYSDK_OFFSET(0xAD6C5B0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xAD67660)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONGAMEPLAYTASKACTIVATED_OFFSET UNITYSDK_OFFSET(0xAD66F60)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET UNITYSDK_OFFSET(0xAD6A1A0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONGAMEPLAYTASKDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xAD65840)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONGAMEPLAYTASKINITIALIZED_OFFSET UNITYSDK_OFFSET(0xAD66C70)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_PLAINREAD_OFFSET UNITYSDK_OFFSET(0xAD66280)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_POSTINIT_OFFSET UNITYSDK_OFFSET(0xAD68200)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_PROCESSSTATEMACHINELIFECYCLE_OFFSET UNITYSDK_OFFSET(0xAD699F0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_PROCESSSTATEMACHINETRANSITION_OFFSET UNITYSDK_OFFSET(0xAD69910)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_REGISTERAUTHORITYEVENTNODES_OFFSET UNITYSDK_OFFSET(0xAD65C10)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_REGISTERRESTOREDACTIVETASK_OFFSET UNITYSDK_OFFSET(0xAD6B5E0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_REMOVEVARIABLE_OFFSET UNITYSDK_OFFSET(0xAD655D0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_REMOVE_OFFSET UNITYSDK_OFFSET(0xAD656A0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_RESETVARIABLEVALUES_OFFSET UNITYSDK_OFFSET(0xAD6C2E0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0xAD65A80)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SETCANRUNGRAPHLOGIC_OFFSET UNITYSDK_OFFSET(0xAD67CF0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_EDGES_OFFSET UNITYSDK_OFFSET(0xAD66170)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xAD63E20)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xAD67370)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xAD653F0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAD6C650)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_NODEEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xAD6D390)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xAD652B0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_PARENTBPPATH_OFFSET UNITYSDK_OFFSET(0xAD653E0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_REPLICATIONPOLICY_OFFSET UNITYSDK_OFFSET(0xAD6BE00)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_SCENE_OFFSET UNITYSDK_OFFSET(0xAD67E20)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SHOULDSERIALIZEREPLICATIONPOLICY_OFFSET UNITYSDK_OFFSET(0xAD66E10)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STARTRUNNINGASAUTHORITY_OFFSET UNITYSDK_OFFSET(0xAD69E50)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYGETGAMEPLAYTASK_OFFSET UNITYSDK_OFFSET(0xAD6B430)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYGETINPUTDEFINITION_OFFSET UNITYSDK_OFFSET(0xAD65050)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYGETVARIABLE_1_OFFSET UNITYSDK_OFFSET(0xAD6CF50)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYPROCESSEVENT_OFFSET UNITYSDK_OFFSET(0xAD6D030)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYREGISTEREVENTNODE_OFFSET UNITYSDK_OFFSET(0xAD67700)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYRESOLVETASKNODE_OFFSET UNITYSDK_OFFSET(0xAD652C0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYRESTORETASKFROMSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xAD6C660)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYUNREGISTEREVENTNODE_OFFSET UNITYSDK_OFFSET(0xAD6BEF0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_UNREGISTERAUTHORITYEVENTNODES_OFFSET UNITYSDK_OFFSET(0xAD640A0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_VALIDATEREPLICATEDGRAPH_OFFSET UNITYSDK_OFFSET(0xAD682B0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT__CTOR_OFFSET UNITYSDK_OFFSET(0xAD6C030)

namespace miHoYo::HYG::EntityBlueprint
{
	inline static constexpr unsigned int EntityBlueprint_TypeDefinitionIndex = 5054;

	class EntityBlueprint : public ::System::Object
	{
	public:
		// static const ::System::String* ResourceDirectory; // 0x0
		// static const ::System::String* ResFolderPrefix; // 0x0
		// static const ::System::String* ResPrefix; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTasks::GameplayTask*>* _activeTasks; // 0x10
		::System::String* _FilePath_k__BackingField; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::EntityBlueprint::StateMachineStateLifecycleEvent*>* _stateMachineStateLifecycleEvents; // 0x20
		::miHoYo::HYG::FGraph::FasterGraphEditorData* _EditorData_k__BackingField; // 0x28
		::AF2008D5CF2D06C9* _scriptOnBeginPlay; // 0x30
		::miHoYo::HYG::Scripting::NodeExecutionContext* _NodeExecutionContext_k__BackingField; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* serializedVariableDefinitions; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::EventNode*>* _eventNodes; // 0x48
		::miHoYo::HYG::Scripting::HScriptVariableContainer* _variableContainer; // 0x50
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::Scripting::TaskNode*>* _taskNodes; // 0x58
		::System::String* _parentBpPath_k__BackingField; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::EntityBlueprint::StateMachineTransitionEvent*>* _stateMachineTransitionEvents; // 0x68
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTasks::GameplayTask*>* _taskToDeactivate; // 0x70
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* serializedCustomNodeDefinitions; // 0x78
		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* _Edges_k__BackingField; // 0x80
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::Node*>* _nodes; // 0x88
		::AA006EA03CB006B8* _replicationHost; // 0x90
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* allVariableDefinitions; // 0x98
		::miHoYo::HYG::EntityBlueprint::EntityBlueprint* _parent; // 0xA0
		::AF2008D5CF2D06C9* _scriptOnEndPlay; // 0xA8
		::miHoYo::HYG::Entities::Entity _OwnerEntity_k__BackingField; // 0xB0
		::miHoYo::HYG::GameSceneAccessor _Scene_k__BackingField; // 0xC0
		::System::UInt32 _taskHandle; // 0xC8
		::System::Boolean _authorizedToRunGraph; // 0xCC
		::System::Boolean _authorityEventNodesRegistered; // 0xCD
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityReplicationPolicy _ReplicationPolicy_k__BackingField; // 0xCE
		::System::Boolean _IsRuntimeInstance_k__BackingField; // 0xCF

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT__CTOR_OFFSET))(this);
		}

		::System::Void set_EditorData(::miHoYo::HYG::FGraph::FasterGraphEditorData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FGraph::FasterGraphEditorData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_EDITORDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_ShouldBroadcastEvent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SHOULDBROADCASTEVENT_OFFSET))(this);
		}

		::System::Void ClearStatesAndListenersForAuthorityLoss()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET))(this);
		}

		::System::Void Add(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ADD_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Boolean ApplyInputs(::A181AB9986F172CF& EF980E50F8CC0871)
		{
			return ((::System::Boolean(*)(::PVOID, ::A181AB9986F172CF&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_APPLYINPUTS_OFFSET))(this, EF980E50F8CC0871);
		}

		::System::Void set_OwnerEntity(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_OWNERENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryResolveTaskNode(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::Scripting::TaskNode*& B30CBD4E303746AF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::Scripting::TaskNode*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYRESOLVETASKNODE_OFFSET))(this, E60C781D5FF2FD9B, B30CBD4E303746AF);
		}

		::System::Void set_parentBpPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_PARENTBPPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FilePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_FILEPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* get_CustomNodeDefinitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_CUSTOMNODEDEFINITIONS_OFFSET))(this);
		}

		::System::Boolean RemoveVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_REMOVEVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::miHoYo::HYG::Entities::Entity get_OwnerEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_OWNERENTITY_OFFSET))(this);
		}

		::System::Void Remove(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_REMOVE_OFFSET))(this, B689296A1EA608B3);
		}

		::miHoYo::HYG::FGraph::FasterGraphEditorData* get_EditorData()
		{
			return ((::miHoYo::HYG::FGraph::FasterGraphEditorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_EDITORDATA_OFFSET))(this);
		}

		::System::Void OnGameplayTaskDeactivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONGAMEPLAYTASKDEACTIVATED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskDeactivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKDEACTIVATED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void set_Edges(::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_EDGES_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get__fullParantBpPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET__FULLPARANTBPPATH_OFFSET))(this);
		}

		static ::miHoYo::HYG::EntityBlueprint::EntityBlueprint* CreateByPath(::System::String* F3750C4E81B54C2E)
		{
			return ((::miHoYo::HYG::EntityBlueprint::EntityBlueprint*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_CREATEBYPATH_OFFSET))(F3750C4E81B54C2E);
		}

		::System::Void OnGameplayTaskInitialized(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONGAMEPLAYTASKINITIALIZED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Collections::Generic::List_1<::System::Type*>* get_NodeTypes()
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_NODETYPES_OFFSET))(this);
		}

		::System::Boolean ShouldSerializeReplicationPolicy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SHOULDSERIALIZEREPLICATIONPOLICY_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTaskHandle GenerateGameplayTaskHandle(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTaskHandle(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GENERATEGAMEPLAYTASKHANDLE_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void OnGameplayTaskActivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONGAMEPLAYTASKACTIVATED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void EndActiveTasks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ENDACTIVETASKS_OFFSET))(this);
		}

		::System::Void set_FasterNodes(::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_FASTERNODES_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_parentBpPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_PARENTBPPATH_OFFSET))(this);
		}

		::System::Void OnEndPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONENDPLAY_OFFSET))(this);
		}

		static ::System::Void TryRegisterEventNode(::miHoYo::HYG::Scripting::EventNode* FBFCD95C146CC1E6)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Scripting::EventNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYREGISTEREVENTNODE_OFFSET))(FBFCD95C146CC1E6);
		}

		::System::Void BeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_BEGINPLAY_OFFSET))(this);
		}

		::System::Boolean get_CanRunGraphLogic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_CANRUNGRAPHLOGIC_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* GetRuntimeTask(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B)
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GETRUNTIMETASK_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void SetCanRunGraphLogic(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SETCANRUNGRAPHLOGIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Scene(::miHoYo::HYG::GameSceneAccessor E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_SCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EndPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ENDPLAY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* get_FasterNodes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_FASTERNODES_OFFSET))(this);
		}

		::System::Void PostInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_POSTINIT_OFFSET))(this);
		}

		::System::Void GenAllVariableDefinitions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GENALLVARIABLEDEFINITIONS_OFFSET))(this);
		}

		static ::miHoYo::HYG::EntityBlueprint::EntityBlueprint* PlainRead(::System::String* F3750C4E81B54C2E)
		{
			return ((::miHoYo::HYG::EntityBlueprint::EntityBlueprint*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_PLAINREAD_OFFSET))(F3750C4E81B54C2E);
		}

		::System::Boolean AddVariable(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable* E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ADDVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::System::Boolean get_IsReplicated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_ISREPLICATED_OFFSET))(this);
		}

		::System::Void ProcessStateMachineTransition(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_PROCESSSTATEMACHINETRANSITION_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean get_IsInherit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_ISINHERIT_OFFSET))(this);
		}

		::System::String* GetDebugDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GETDEBUGDESCRIPTION_OFFSET))(this);
		}

		::BCD90F8D9F27B09A get_ScriptOnEndPlay()
		{
			return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_SCRIPTONENDPLAY_OFFSET))(this);
		}

		::System::Void StartRunningAsAuthority()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STARTRUNNINGASAUTHORITY_OFFSET))(this);
		}

		::BCD90F8D9F27B09A get_ScriptOnBeginPlay()
		{
			return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_SCRIPTONBEGINPLAY_OFFSET))(this);
		}

		::System::Void OnGameplayTaskBecomeDirtyForReplication(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void RegisterAuthorityEventNodes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_REGISTERAUTHORITYEVENTNODES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* get_VariableDefinitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_VARIABLEDEFINITIONS_OFFSET))(this);
		}

		::System::Void CopyReplicatedVariableValuesFrom(::miHoYo::HYG::Scripting::HScriptVariableContainer* A546F8ECDE6F0EBB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::HScriptVariableContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_COPYREPLICATEDVARIABLEVALUESFROM_OFFSET))(this, A546F8ECDE6F0EBB);
		}

		::miHoYo::HYG::EntityBlueprint::EntityBlueprint* InstantiateRuntime()
		{
			return ((::miHoYo::HYG::EntityBlueprint::EntityBlueprint*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_INSTANTIATERUNTIME_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskInitialized(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKINITIALIZED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Boolean TryGetGameplayTask(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayTasks::GameplayTask*& E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYGETGAMEPLAYTASK_OFFSET))(this, E60C781D5FF2FD9B, E97321418604C9E7);
		}

		::System::Void RegisterRestoredActiveTask(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_REGISTERRESTOREDACTIVETASK_OFFSET))(this, E97321418604C9E7);
		}

		::System::Boolean HasVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_HASVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void DetachFromEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_DETACHFROMENTITY_OFFSET))(this);
		}

		::System::Void ApplyVariableOverrides(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>* A2E6872D8C9BA9D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_APPLYVARIABLEOVERRIDES_OFFSET))(this, A2E6872D8C9BA9D2);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* get_Edges()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_EDGES_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_SCENE_OFFSET))(this);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_CanActivateTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_CANACTIVATETASK_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::HScriptVariableContainer* get_RuntimeVariableContainer()
		{
			return ((::miHoYo::HYG::Scripting::HScriptVariableContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_RUNTIMEVARIABLECONTAINER_OFFSET))(this);
		}

		::System::Void set_ReplicationPolicy(::miHoYo::HYG::GameplayAbilities::GameplayAbilityReplicationPolicy E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityReplicationPolicy))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_REPLICATIONPOLICY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_TryGetGameplayTask(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayTasks::GameplayTask*& E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_TRYGETGAMEPLAYTASK_OFFSET))(this, E60C781D5FF2FD9B, E97321418604C9E7);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityReplicationPolicy get_ReplicationPolicy()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityReplicationPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_REPLICATIONPOLICY_OFFSET))(this);
		}

		::System::Void ClearActiveTasksWithoutDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_CLEARACTIVETASKSWITHOUTDEACTIVATE_OFFSET))(this);
		}

		::System::Void UnregisterAuthorityEventNodes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_UNREGISTERAUTHORITYEVENTNODES_OFFSET))(this);
		}

		::System::Void ResetVariableValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_RESETVARIABLEVALUES_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::NodeExecutionContext* get_NodeExecutionContext()
		{
			return ((::miHoYo::HYG::Scripting::NodeExecutionContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_NODEEXECUTIONCONTEXT_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::Scripting::NodeExecutionContext* AD8A0FCACBCA1BF7, ::miHoYo::HYG::Scripting::HScriptVariableContainer* BDEEAFA9AD7ADB9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::miHoYo::HYG::Scripting::HScriptVariableContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_INIT_OFFSET))(this, AD8A0FCACBCA1BF7, BDEEAFA9AD7ADB9B);
		}

		::System::Void ForEachActiveTask(::System::Action_1<::miHoYo::HYG::GameplayTasks::GameplayTask*>* B282E3CA3ECFCB7E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::GameplayTasks::GameplayTask*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_FOREACHACTIVETASK_OFFSET))(this, B282E3CA3ECFCB7E);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTaskHandle miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_GenerateGameplayTaskHandle(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTaskHandle(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GENERATEGAMEPLAYTASKHANDLE_OFFSET))(this, E97321418604C9E7);
		}

		::miHoYo::HYG::EntityBlueprint::EntityBlueprint* CloneRuntimeGraph()
		{
			return ((::miHoYo::HYG::EntityBlueprint::EntityBlueprint*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_CLONERUNTIMEGRAPH_OFFSET))(this);
		}

		::System::Void BindReplicationHost(::AA006EA03CB006B8* A7E857C37D346160)
		{
			return ((::System::Void(*)(::PVOID, ::AA006EA03CB006B8*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_BINDREPLICATIONHOST_OFFSET))(this, A7E857C37D346160);
		}

		::System::Void ProcessStateMachineLifecycle(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_PROCESSSTATEMACHINELIFECYCLE_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void OnDetach()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONDETACH_OFFSET))(this);
		}

		::System::Boolean TryGetInputDefinition(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::HScriptVariableDefinition& B9FC712135ABA60F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::HScriptVariableDefinition&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYGETINPUTDEFINITION_OFFSET))(this, E72BDBB74FF9E4A2, B9FC712135ABA60F);
		}

		::System::Void set_IsRuntimeInstance(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_ISRUNTIMEINSTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::EntityBlueprint::EntityBlueprint* get_Parent()
		{
			return ((::miHoYo::HYG::EntityBlueprint::EntityBlueprint*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_PARENT_OFFSET))(this);
		}

		::System::Boolean TryRestoreTaskFromSnapshot(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayTasks::GameplayTask* BEE9CD40F477D8BF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYRESTORETASKFROMSNAPSHOT_OFFSET))(this, E60C781D5FF2FD9B, BEE9CD40F477D8BF);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskActivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKACTIVATED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void ValidateReplicatedGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_VALIDATEREPLICATEDGRAPH_OFFSET))(this);
		}

		::System::Void OnAttach()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ONATTACH_OFFSET))(this);
		}

		static ::System::Void TryUnregisterEventNode(::miHoYo::HYG::Scripting::EventNode* FBFCD95C146CC1E6)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Scripting::EventNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYUNREGISTEREVENTNODE_OFFSET))(FBFCD95C146CC1E6);
		}

		::System::Void AttachToEntity(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_ATTACHTOENTITY_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Boolean TryGetVariable_1(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable*& E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYGETVARIABLE_1_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::System::String* get_FilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_FILEPATH_OFFSET))(this);
		}

		::System::Void TryProcessEvent(::System::String* AE7193F34748BCC2, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_TRYPROCESSEVENT_OFFSET))(this, AE7193F34748BCC2, AB86B43DFE29D347);
		}

		::System::Void set_NodeExecutionContext(::miHoYo::HYG::Scripting::NodeExecutionContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_SET_NODEEXECUTIONCONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsRuntimeInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_GET_ISRUNTIMEINSTANCE_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskBecomeDirtyForReplication(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET))(this, E97321418604C9E7);
		}
	};
}
