#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentArbiter.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeDefinition.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableDefinition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"

class EA1BA6EA1432F2D7;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }
namespace miHoYo::HYG::FGraph { class FasterGraphEdge; }
namespace miHoYo::HYG::FGraph { class FasterGraphEditorData; }
namespace miHoYo::HYG::Scripting { class EventNode; }
namespace miHoYo::HYG::Scripting { class HScriptVariableContainer; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableFactory; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableNode; }
namespace miHoYo::HYG::Scripting { class Node; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { class TaskNode; }

#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ADDVARIABLE_OFFSET UNITYSDK_OFFSET(0xA9C6B40)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ADD_OFFSET UNITYSDK_OFFSET(0xA9C6E60)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_COPYINITIALSTATESFROM_OFFSET UNITYSDK_OFFSET(0xA9C6A10)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xA9C6870)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_CUSTOMNODEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xA9C91E0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_EDGES_OFFSET UNITYSDK_OFFSET(0xA9C91A0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xA9C8FF0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xA9C7540)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA9C7250)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_NODEEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xA9C9020)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_NODETYPES_OFFSET UNITYSDK_OFFSET(0xA9C7260)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_SCRIPTONEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xA9C7A60)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_SCRIPTONTICK_OFFSET UNITYSDK_OFFSET(0xA9C7620)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_VARIABLEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xA9C7410)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_HASVARIABLE_OFFSET UNITYSDK_OFFSET(0xA9C8F30)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9C7750)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xA9C7AC0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_MIHOYO_HYG_SCRIPTING_IENTITYOWNEDHSCRIPT_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xA9C7570)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ONEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xA9C8C70)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ONINITIALIZING_OFFSET UNITYSDK_OFFSET(0xA9C9030)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ONTICK_OFFSET UNITYSDK_OFFSET(0xA9C6C10)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ONUNINITIALIZING_OFFSET UNITYSDK_OFFSET(0xA9C6880)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_REMOVEVARIABLE_OFFSET UNITYSDK_OFFSET(0xA9C7470)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_REMOVE_OFFSET UNITYSDK_OFFSET(0xA9C78D0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_RESETVARIABLEVALUES_OFFSET UNITYSDK_OFFSET(0xA9C7360)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_SET_EDGES_OFFSET UNITYSDK_OFFSET(0xA9C91B0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_SET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xA9C9010)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_SET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xA9C8990)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_SET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA9C91D0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_SET_NODEEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xA9C7560)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_TRYGETVARIABLE_1_OFFSET UNITYSDK_OFFSET(0xA9C7020)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA9C8EE0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER__CTOR_OFFSET UNITYSDK_OFFSET(0xA9C7690)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_COPYINITIALSTATESFROM_OFFSET UNITYSDK_OFFSET(0xA9C7240)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9C9000)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xA9C7550)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_ONEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xA9C6830)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_ONINITIALIZING_OFFSET UNITYSDK_OFFSET(0xA9C7530)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_ONTICK_OFFSET UNITYSDK_OFFSET(0xA9C7230)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_ONUNINITIALIZING_OFFSET UNITYSDK_OFFSET(0xA9C91C0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int HScriptWorldIncidentArbiter_TypeDefinitionIndex = 463;

	class HScriptWorldIncidentArbiter : public ::miHoYo::HYG::AI::WorldIncidentArbiter
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>** StaticGet_EmptyCustomNodeDefinitions()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>**)Il2CppClass::FromTypeDefinitionIndex(HScriptWorldIncidentArbiter_TypeDefinitionIndex)->GetStaticField(0xAD70, 2);
		}
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::Scripting::TaskNode*>* _taskNodes; // 0xE0
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* _blackboardConfig; // 0xE8
		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* _Edges_k__BackingField; // 0xF0
		::miHoYo::HYG::Scripting::HScriptVariableContainer* _variableContainer; // 0xF8
		::miHoYo::HYG::Events::HEvent_2<::System::Boolean, ::System::Single>* _scriptOnTick; // 0x100
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::EventNode*>* _eventNodes; // 0x108
		::miHoYo::HYG::Scripting::NodeExecutionContext* _NodeExecutionContext_k__BackingField; // 0x110
		::miHoYo::HYG::Events::HEvent_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _scriptOnEventTriggered; // 0x118
		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* _variableDefinitions; // 0x120
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::Node*>* _nodes; // 0x128
		::miHoYo::HYG::FGraph::FasterGraphEditorData* _EditorData_k__BackingField; // 0x130
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::IHScriptVariableNode*>* _variableNodes; // 0x138
		::System::Boolean _IsRuntimeInstance_k__BackingField; // 0x140

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER__CCTOR_OFFSET))();
		}

		::System::Void __iFixBaseProxy_OnEventTriggered(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_ONEVENTTRIGGERED_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::Void OnUninitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ONUNINITIALIZING_OFFSET))(this);
		}

		::System::Void CopyInitialStatesFrom(::miHoYo::HYG::AI::WorldIncidentArbiter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentArbiter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_COPYINITIALSTATESFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean AddVariable(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable* E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ADDVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::System::Void OnTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ONTICK_OFFSET))(this);
		}

		::System::Void Add(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ADD_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Boolean TryGetVariable_1(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable*& E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_TRYGETVARIABLE_1_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::System::Void __iFixBaseProxy_OnTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_ONTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyInitialStatesFrom(::miHoYo::HYG::AI::WorldIncidentArbiter* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentArbiter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_COPYINITIALSTATESFROM_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean get_IsRuntimeInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_ISRUNTIMEINSTANCE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Type*>* get_NodeTypes()
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_NODETYPES_OFFSET))(this);
		}

		::System::Void ResetVariableValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_RESETVARIABLEVALUES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* get_VariableDefinitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_VARIABLEDEFINITIONS_OFFSET))(this);
		}

		::System::Boolean RemoveVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_REMOVEVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void __iFixBaseProxy_OnInitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_ONINITIALIZING_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* get_FasterNodes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_FASTERNODES_OFFSET))(this);
		}

		::miHoYo::HYG::AI::WorldIncidentArbiter* __iFixBaseProxy_Instantiate(::miHoYo::HYG::Scripting::IHScriptVariableFactory* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::WorldIncidentArbiter*(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariableFactory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_INSTANTIATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_NodeExecutionContext(::miHoYo::HYG::Scripting::NodeExecutionContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_SET_NODEEXECUTIONCONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::Entity miHoYo_HYG_Scripting_IEntityOwnedHScript_get_OwnerEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_MIHOYO_HYG_SCRIPTING_IENTITYOWNEDHSCRIPT_GET_OWNERENTITY_OFFSET))(this);
		}

		::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Single> get_ScriptOnTick()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_SCRIPTONTICK_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Remove(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_REMOVE_OFFSET))(this, B689296A1EA608B3);
		}

		::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData> get_ScriptOnEventTriggered()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_SCRIPTONEVENTTRIGGERED_OFFSET))(this);
		}

		::miHoYo::HYG::AI::WorldIncidentArbiter* Instantiate(::miHoYo::HYG::Scripting::IHScriptVariableFactory* F81B27A41CD5536A)
		{
			return ((::miHoYo::HYG::AI::WorldIncidentArbiter*(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariableFactory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_INSTANTIATE_OFFSET))(this, F81B27A41CD5536A);
		}

		::System::Void set_FasterNodes(::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_SET_FASTERNODES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEventTriggered(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ONEVENTTRIGGERED_OFFSET))(this, A4B9D9E250027540);
		}

		::System::Boolean HasVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_HASVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::miHoYo::HYG::FGraph::FasterGraphEditorData* get_EditorData()
		{
			return ((::miHoYo::HYG::FGraph::FasterGraphEditorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_EDITORDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_EditorData(::miHoYo::HYG::FGraph::FasterGraphEditorData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FGraph::FasterGraphEditorData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_SET_EDITORDATA_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Scripting::NodeExecutionContext* get_NodeExecutionContext()
		{
			return ((::miHoYo::HYG::Scripting::NodeExecutionContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_NODEEXECUTIONCONTEXT_OFFSET))(this);
		}

		::System::Void OnInitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_ONINITIALIZING_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* get_Edges()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_EDGES_OFFSET))(this);
		}

		::System::Void set_Edges(::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_SET_EDGES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnUninitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER___IFIXBASEPROXY_ONUNINITIALIZING_OFFSET))(this);
		}

		::System::Void set_IsRuntimeInstance(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_SET_ISRUNTIMEINSTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* get_CustomNodeDefinitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTARBITER_GET_CUSTOMNODEDEFINITIONS_OFFSET))(this);
		}
	};
}
