#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentSpawner.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeDefinition.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableDefinition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

class EA1BA6EA1432F2D7;
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class HScriptWorldIncidentSpawner_ScriptSelectSceneForIncident; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }
namespace miHoYo::HYG::FGraph { class FasterGraphEdge; }
namespace miHoYo::HYG::FGraph { class FasterGraphEditorData; }
namespace miHoYo::HYG::Scripting { class EventNode; }
namespace miHoYo::HYG::Scripting { class HScriptVariableContainer; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableNode; }
namespace miHoYo::HYG::Scripting { class Node; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { class TaskNode; }

#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ADDVARIABLE_OFFSET UNITYSDK_OFFSET(0xC54B710)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ADD_OFFSET UNITYSDK_OFFSET(0xC5497F0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xC549520)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_CUSTOMNODEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xC549640)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_EDGES_OFFSET UNITYSDK_OFFSET(0xC549CE0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xC54B6A0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xC54A3B0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC54A7F0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_NODEEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xC54AB40)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_NODETYPES_OFFSET UNITYSDK_OFFSET(0xC54A480)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_SCRIPTONSERVERSPAWNINGREQUEST_OFFSET UNITYSDK_OFFSET(0xC54B6B0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_SCRIPTONSPAWNINGEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xC549EC0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_SELECTSCENEFORINCIDENT_SCRIPTIMPL_OFFSET UNITYSDK_OFFSET(0xC54B7E0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_VARIABLEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xC549F20)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_HASVARIABLE_OFFSET UNITYSDK_OFFSET(0xC549530)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC549670)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_MIHOYO_HYG_SCRIPTING_IENTITYOWNEDHSCRIPT_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xC54A580)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ONEXTERNALSPAWNINGREQUEST_OFFSET UNITYSDK_OFFSET(0xC54A650)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ONFINALIZINGCREATION_OFFSET UNITYSDK_OFFSET(0xC54AE60)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ONINITIALIZING_OFFSET UNITYSDK_OFFSET(0xC54A9D0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ONSPAWNINGEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xC549FC0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ONUNINITIALIZING_OFFSET UNITYSDK_OFFSET(0xC54AC00)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_REMOVEVARIABLE_OFFSET UNITYSDK_OFFSET(0xC54A3C0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_REMOVE_OFFSET UNITYSDK_OFFSET(0xC54A840)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_RESETVARIABLEVALUES_OFFSET UNITYSDK_OFFSET(0xC54AB50)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SCENEINDEXMATCHESSCENE_OFFSET UNITYSDK_OFFSET(0xC549CF0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT_OFFSET UNITYSDK_OFFSET(0xC54AD90)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_EDGES_OFFSET UNITYSDK_OFFSET(0xC54A810)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xC5499C0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xC5499F0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC5499E0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_NODEEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xC54A820)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_SELECTSCENEFORINCIDENT_SCRIPTIMPL_OFFSET UNITYSDK_OFFSET(0xC54A830)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_TRYGETVARIABLE_1_OFFSET UNITYSDK_OFFSET(0xC54A1A0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER__CCTOR_OFFSET UNITYSDK_OFFSET(0xC5495F0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER__CTOR_OFFSET UNITYSDK_OFFSET(0xC54B7F0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5499D0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_ONEXTERNALSPAWNINGREQUEST_OFFSET UNITYSDK_OFFSET(0xC549CD0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_ONFINALIZINGCREATION_OFFSET UNITYSDK_OFFSET(0xC54B690)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_ONINITIALIZING_OFFSET UNITYSDK_OFFSET(0xC54A800)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_ONSPAWNINGEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xC549F80)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_ONUNINITIALIZING_OFFSET UNITYSDK_OFFSET(0xC5499B0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_SELECTSCENEFORINCIDENT_OFFSET UNITYSDK_OFFSET(0xC54A630)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int HScriptWorldIncidentSpawner_TypeDefinitionIndex = 1456;

	class HScriptWorldIncidentSpawner : public ::miHoYo::HYG::AI::WorldIncidentSpawner
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>** StaticGet_EmptyCustomNodeDefinitions()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>**)Il2CppClass::FromTypeDefinitionIndex(HScriptWorldIncidentSpawner_TypeDefinitionIndex)->GetStaticField(0xF5D8, 2);
		}
		::miHoYo::HYG::AI::HScriptWorldIncidentSpawner_ScriptSelectSceneForIncident* _SelectSceneForIncident_ScriptImpl_k__BackingField; // 0x80
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::EventNode*>* _eventNodes; // 0x88
		::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* _scriptOnServerSpawningRequest; // 0x90
		::miHoYo::HYG::Scripting::NodeExecutionContext* _NodeExecutionContext_k__BackingField; // 0x98
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::Scripting::TaskNode*>* _taskNodes; // 0xA0
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* _blackboardConfig; // 0xA8
		::miHoYo::HYG::Events::HEvent_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _scriptOnSpawningEventTriggered; // 0xB0
		::miHoYo::HYG::FGraph::FasterGraphEditorData* _EditorData_k__BackingField; // 0xB8
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::IHScriptVariableNode*>* _variableNodes; // 0xC0
		::miHoYo::HYG::Scripting::HScriptVariableContainer* _variableContainer; // 0xC8
		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* _variableDefinitions; // 0xD0
		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* _Edges_k__BackingField; // 0xD8
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::Node*>* _nodes; // 0xE0
		::System::Boolean _IsRuntimeInstance_k__BackingField; // 0xE8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::Boolean HasVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_HASVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* get_CustomNodeDefinitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_CUSTOMNODEDEFINITIONS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Add(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ADD_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void __iFixBaseProxy_OnUninitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_ONUNINITIALIZING_OFFSET))(this);
		}

		::System::Void set_EditorData(::miHoYo::HYG::FGraph::FasterGraphEditorData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FGraph::FasterGraphEditorData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_EDITORDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_IsRuntimeInstance(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_ISRUNTIMEINSTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FasterNodes(::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_FASTERNODES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnExternalSpawningRequest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_ONEXTERNALSPAWNINGREQUEST_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* get_Edges()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_EDGES_OFFSET))(this);
		}

		static ::System::Boolean SceneIndexMatchesScene(::miHoYo::HYG::GameSceneIndex E767F731B7CE5C40, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneIndex, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SCENEINDEXMATCHESSCENE_OFFSET))(E767F731B7CE5C40, E15E6FFE3340D730);
		}

		::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData> get_ScriptOnSpawningEventTriggered()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_SCRIPTONSPAWNINGEVENTTRIGGERED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* get_VariableDefinitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_VARIABLEDEFINITIONS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnSpawningEventTriggered(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_ONSPAWNINGEVENTTRIGGERED_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnSpawningEventTriggered(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ONSPAWNINGEVENTTRIGGERED_OFFSET))(this, A4B9D9E250027540);
		}

		::System::Boolean TryGetVariable_1(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable*& E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_TRYGETVARIABLE_1_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* get_FasterNodes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_FASTERNODES_OFFSET))(this);
		}

		::System::Boolean RemoveVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_REMOVEVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Collections::Generic::List_1<::System::Type*>* get_NodeTypes()
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_NODETYPES_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity miHoYo_HYG_Scripting_IEntityOwnedHScript_get_OwnerEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_MIHOYO_HYG_SCRIPTING_IENTITYOWNEDHSCRIPT_GET_OWNERENTITY_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneIndex __iFixBaseProxy_SelectSceneForIncident()
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_SELECTSCENEFORINCIDENT_OFFSET))(this);
		}

		::System::Void OnExternalSpawningRequest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ONEXTERNALSPAWNINGREQUEST_OFFSET))(this);
		}

		::System::Boolean get_IsRuntimeInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_ISRUNTIMEINSTANCE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_ONINITIALIZING_OFFSET))(this);
		}

		::System::Void set_Edges(::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_EDGES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NodeExecutionContext(::miHoYo::HYG::Scripting::NodeExecutionContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_NODEEXECUTIONCONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SelectSceneForIncident_ScriptImpl(::miHoYo::HYG::AI::HScriptWorldIncidentSpawner_ScriptSelectSceneForIncident* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::HScriptWorldIncidentSpawner_ScriptSelectSceneForIncident*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SET_SELECTSCENEFORINCIDENT_SCRIPTIMPL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Remove(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_REMOVE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void OnInitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ONINITIALIZING_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::NodeExecutionContext* get_NodeExecutionContext()
		{
			return ((::miHoYo::HYG::Scripting::NodeExecutionContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_NODEEXECUTIONCONTEXT_OFFSET))(this);
		}

		::System::Void ResetVariableValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_RESETVARIABLEVALUES_OFFSET))(this);
		}

		::System::Void OnUninitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ONUNINITIALIZING_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneIndex SelectSceneForIncident()
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT_OFFSET))(this);
		}

		::System::Boolean OnFinalizingCreation(::System::Object* E5BE35BBB031A5DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ONFINALIZINGCREATION_OFFSET))(this, E5BE35BBB031A5DC);
		}

		::System::Boolean __iFixBaseProxy_OnFinalizingCreation(::System::Object* BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER___IFIXBASEPROXY_ONFINALIZINGCREATION_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::FGraph::FasterGraphEditorData* get_EditorData()
		{
			return ((::miHoYo::HYG::FGraph::FasterGraphEditorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_EDITORDATA_OFFSET))(this);
		}

		::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> get_ScriptOnServerSpawningRequest()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_SCRIPTONSERVERSPAWNINGREQUEST_OFFSET))(this);
		}

		::System::Boolean AddVariable(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable* E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_ADDVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::miHoYo::HYG::AI::HScriptWorldIncidentSpawner_ScriptSelectSceneForIncident* get_SelectSceneForIncident_ScriptImpl()
		{
			return ((::miHoYo::HYG::AI::HScriptWorldIncidentSpawner_ScriptSelectSceneForIncident*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_GET_SELECTSCENEFORINCIDENT_SCRIPTIMPL_OFFSET))(this);
		}
	};
}
