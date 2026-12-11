#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbility.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeDefinition.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableDefinition.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
class EA1BA6EA1432F2D7;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }
namespace miHoYo::HYG::FGraph { class FasterGraphEdge; }
namespace miHoYo::HYG::FGraph { class FasterGraphEditorData; }
namespace miHoYo::HYG::GameplayAbilities { class HScriptAbility_ScriptShouldRespondToEvent; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class EventNode; }
namespace miHoYo::HYG::Scripting { class HScriptVariableContainer; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableContainer; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableFactory; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableNode; }
namespace miHoYo::HYG::Scripting { class IHscriptLibrary; }
namespace miHoYo::HYG::Scripting { class Node; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { class TaskNode; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ADDVARIABLE_OFFSET UNITYSDK_OFFSET(0xD00D1E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ADD_OFFSET UNITYSDK_OFFSET(0xD00C390)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET UNITYSDK_OFFSET(0xD00D470)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_COPYINITIALSTATESFROM_OFFSET UNITYSDK_OFFSET(0xD00DFA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_COPYREPLICATEDSTATESFROM_OFFSET UNITYSDK_OFFSET(0xD00F9B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_COPYREPLICATEDTASKSFROM_OFFSET UNITYSDK_OFFSET(0xD00EE80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD00C680)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xD00DA00)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xD00E290)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_BLACKBOARDID_OFFSET UNITYSDK_OFFSET(0xD00BDF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_CUSTOMNODEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xD00C830)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_EDGES_OFFSET UNITYSDK_OFFSET(0xD00F890)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xD00D5E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xD00B800)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD00BE10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_NODEEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xD00F690)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_NODETYPES_OFFSET UNITYSDK_OFFSET(0xD00F8A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_SCRIPTONACTIVATEABILITY_OFFSET UNITYSDK_OFFSET(0xD00C550)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_SCRIPTONADDABILITY_OFFSET UNITYSDK_OFFSET(0xD00D940)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_SCRIPTONDEACTIVATEABILITY_OFFSET UNITYSDK_OFFSET(0xD00D9A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_SCRIPTONREMOVEABILITY_OFFSET UNITYSDK_OFFSET(0xD00D5F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_SHOULDRESPONTOEVENT_SCRIPTIMPL_OFFSET UNITYSDK_OFFSET(0xD00C9F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_VARIABLEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xD00FAF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_HASVARIABLE_OFFSET UNITYSDK_OFFSET(0xD00D110)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD00C840)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xD00E2A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xD00CD00)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_MIHOYO_HYG_SCRIPTING_IHSCRIPTVARIABLECONTAINERREPLICATIONOBSERVER_ONVARIABLECONTAINERBECOMEDIRTY_OFFSET UNITYSDK_OFFSET(0xD00F2D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_MIHOYO_HYG_SCRIPTING_IHSCRIPT_GET_VARIABLEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xD00CB50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xD00D2B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ONADD_OFFSET UNITYSDK_OFFSET(0xD00F6A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xD00F180)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ONREMOVE_OFFSET UNITYSDK_OFFSET(0xD00BF50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_REMOVEVARIABLE_OFFSET UNITYSDK_OFFSET(0xD00C5B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_REMOVE_OFFSET UNITYSDK_OFFSET(0xD00B9A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_RESETVARIABLEVALUES_OFFSET UNITYSDK_OFFSET(0xD00C1D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0xD00BB30)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xD00B810)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_BLACKBOARDID_OFFSET UNITYSDK_OFFSET(0xD00B7D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_EDGES_OFFSET UNITYSDK_OFFSET(0xD00D1D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xD00C340)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xD00F3B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD00BE20)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_NODEEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xD00DF90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_SHOULDRESPONTOEVENT_SCRIPTIMPL_OFFSET UNITYSDK_OFFSET(0xD00B7F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SHOULDRESPONDTOEVENT_OFFSET UNITYSDK_OFFSET(0xD00CC20)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SHOULDSERIALIZE_CUSTOMNODEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xD00C290)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_TRYGETGAMEPLAYTASK_OFFSET UNITYSDK_OFFSET(0xD00CA00)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_TRYGETLIBRARYFUNCTIONBYGUID_OFFSET UNITYSDK_OFFSET(0xD00BE30)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_TRYGETVARIABLE_1_OFFSET UNITYSDK_OFFSET(0xD00D660)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD00E0D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET UNITYSDK_OFFSET(0xD00C1C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_COPYINITIALSTATESFROM_OFFSET UNITYSDK_OFFSET(0xD00E0C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_COPYREPLICATEDSTATESFROM_OFFSET UNITYSDK_OFFSET(0xD00BE00)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_COPYREPLICATEDTASKSFROM_OFFSET UNITYSDK_OFFSET(0xD00CCF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD00D650)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xD00C190)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD00F9A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xD00BDD0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xD00E0B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xD00C350)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_ONADD_OFFSET UNITYSDK_OFFSET(0xD00DF80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xD00FAE0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_ONREMOVE_OFFSET UNITYSDK_OFFSET(0xD00EE70)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0xD00C280)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xD00C670)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_SHOULDRESPONDTOEVENT_OFFSET UNITYSDK_OFFSET(0xD00D100)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_TRYGETGAMEPLAYTASK_OFFSET UNITYSDK_OFFSET(0xD00BDE0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int HScriptAbility_TypeDefinitionIndex = 1701;

	class HScriptAbility : public ::miHoYo::HYG::GameplayAbilities::GameplayAbility
	{
	public:
		::miHoYo::HYG::GameplayAbilities::HScriptAbility_ScriptShouldRespondToEvent* _ShouldResponToEvent_ScriptImpl_k__BackingField; // 0x138
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::IHScriptVariableNode*>* _variableNodes; // 0x140
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* _customNodeDefinitions; // 0x148
		::AF2008D5CF2D06C9* _scriptOnRemoveAbility; // 0x150
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::Scripting::TaskNode*>* _taskNodes; // 0x158
		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* _Edges_k__BackingField; // 0x160
		::miHoYo::HYG::Scripting::HScriptVariableContainer* _variableContainer; // 0x168
		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* _variableDefinitions; // 0x170
		::miHoYo::HYG::Scripting::NodeExecutionContext* _NodeExecutionContext_k__BackingField; // 0x178
		::miHoYo::HYG::Events::HEvent_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _scriptOnActivateAbility; // 0x180
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* _blackboardConfig; // 0x188
		::AF2008D5CF2D06C9* _scriptOnAddAbility; // 0x190
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::Node*>* _nodes; // 0x198
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::EventNode*>* _eventNodes; // 0x1A0
		::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* _scriptOnDeactivateAbility; // 0x1A8
		::miHoYo::HYG::FGraph::FasterGraphEditorData* _EditorData_k__BackingField; // 0x1B0
		::System::UInt32 _blackboardId; // 0x1B8
		::System::Boolean _IsRuntimeInstance_k__BackingField; // 0x1BC
		::System::Byte _padding0[0x3];
		::System::Int32 nodesHash; // 0x1C0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY__CTOR_OFFSET))(this);
		}

		::System::Void set_BlackboardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_BLACKBOARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ShouldResponToEvent_ScriptImpl(::miHoYo::HYG::GameplayAbilities::HScriptAbility_ScriptShouldRespondToEvent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::HScriptAbility_ScriptShouldRespondToEvent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_SHOULDRESPONTOEVENT_SCRIPTIMPL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* get_FasterNodes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_FASTERNODES_OFFSET))(this);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void Remove(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_REMOVE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbility* __iFixBaseProxy_Instantiate(::miHoYo::HYG::Scripting::IHScriptVariableFactory* BB578268137759BE)
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbility*(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariableFactory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_INSTANTIATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_TryGetGameplayTask(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle BB578268137759BE, ::miHoYo::HYG::GameplayTasks::GameplayTask*& E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_TRYGETGAMEPLAYTASK_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::UInt32 get_BlackboardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_BLACKBOARDID_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyReplicatedStatesFrom(::miHoYo::HYG::GameplayAbilities::GameplayAbility* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_COPYREPLICATEDSTATESFROM_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean get_IsRuntimeInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_ISRUNTIMEINSTANCE_OFFSET))(this);
		}

		::System::Void set_IsRuntimeInstance(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_ISRUNTIMEINSTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetLibraryFunctionByGuid(::System::String* ED5D9E0AE1C32115, ::miHoYo::HYG::Scripting::IHscriptLibrary*& B7521767570F165D, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition& B9FC712135ABA60F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHscriptLibrary*&, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_TRYGETLIBRARYFUNCTIONBYGUID_OFFSET))(this, ED5D9E0AE1C32115, B7521767570F165D, B9FC712135ABA60F);
		}

		::System::Void OnRemove(::System::Boolean B8C967021D0BED27)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ONREMOVE_OFFSET))(this, B8C967021D0BED27);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_ClearStatesAndListenersForAuthorityLoss()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET))(this);
		}

		::System::Void ResetVariableValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_RESETVARIABLEVALUES_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}

		::System::Boolean ShouldSerialize_customNodeDefinitions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SHOULDSERIALIZE_CUSTOMNODEDEFINITIONS_OFFSET))(this);
		}

		::System::Void set_EditorData(::miHoYo::HYG::FGraph::FasterGraphEditorData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FGraph::FasterGraphEditorData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_EDITORDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnActivate(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_ONACTIVATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Add(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ADD_OFFSET))(this, B689296A1EA608B3);
		}

		::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData> get_ScriptOnActivateAbility()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_SCRIPTONACTIVATEABILITY_OFFSET))(this);
		}

		::System::Boolean RemoveVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_REMOVEVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* get_CustomNodeDefinitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_CUSTOMNODEDEFINITIONS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayAbilities::HScriptAbility_ScriptShouldRespondToEvent* get_ShouldResponToEvent_ScriptImpl()
		{
			return ((::miHoYo::HYG::GameplayAbilities::HScriptAbility_ScriptShouldRespondToEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_SHOULDRESPONTOEVENT_SCRIPTIMPL_OFFSET))(this);
		}

		::System::Boolean TryGetGameplayTask(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayTasks::GameplayTask*& E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_TRYGETGAMEPLAYTASK_OFFSET))(this, E60C781D5FF2FD9B, E97321418604C9E7);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* miHoYo_HYG_Scripting_IHScript_get_VariableDefinitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_MIHOYO_HYG_SCRIPTING_IHSCRIPT_GET_VARIABLEDEFINITIONS_OFFSET))(this);
		}

		::System::Boolean ShouldRespondToEvent(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& ABD81CCA38EC988F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SHOULDRESPONDTOEVENT_OFFSET))(this, ABD81CCA38EC988F);
		}

		::System::Void __iFixBaseProxy_CopyReplicatedTasksFrom(::miHoYo::HYG::GameplayAbilities::GameplayAbility* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_COPYREPLICATEDTASKSFROM_OFFSET))(this, BB578268137759BE);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Boolean __iFixBaseProxy_ShouldRespondToEvent(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_SHOULDRESPONDTOEVENT_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean HasVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_HASVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_Edges(::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_EDGES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean AddVariable(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable* E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ADDVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::System::Void OnActivate(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ONACTIVATE_OFFSET))(this, ABD81CCA38EC988F);
		}

		::System::Void ClearStatesAndListenersForAuthorityLoss()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET))(this);
		}

		::miHoYo::HYG::FGraph::FasterGraphEditorData* get_EditorData()
		{
			return ((::miHoYo::HYG::FGraph::FasterGraphEditorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_EDITORDATA_OFFSET))(this);
		}

		::BCD90F8D9F27B09A get_ScriptOnRemoveAbility()
		{
			return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_SCRIPTONREMOVEABILITY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean TryGetVariable_1(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable*& E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_TRYGETVARIABLE_1_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::BCD90F8D9F27B09A get_ScriptOnAddAbility()
		{
			return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_SCRIPTONADDABILITY_OFFSET))(this);
		}

		::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason> get_ScriptOnDeactivateAbility()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_SCRIPTONDEACTIVATEABILITY_OFFSET))(this);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void __iFixBaseProxy_OnAdd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_ONADD_OFFSET))(this);
		}

		::System::Void set_NodeExecutionContext(::miHoYo::HYG::Scripting::NodeExecutionContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_NODEEXECUTIONCONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CopyInitialStatesFrom(::miHoYo::HYG::GameplayAbilities::GameplayAbility* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_COPYINITIALSTATESFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_CopyInitialStatesFrom(::miHoYo::HYG::GameplayAbilities::GameplayAbility* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_COPYINITIALSTATESFROM_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbility* Instantiate(::miHoYo::HYG::Scripting::IHScriptVariableFactory* F81B27A41CD5536A)
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbility*(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariableFactory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_INSTANTIATE_OFFSET))(this, F81B27A41CD5536A);
		}

		::System::Void __iFixBaseProxy_OnRemove(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_ONREMOVE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyReplicatedTasksFrom(::miHoYo::HYG::GameplayAbilities::GameplayAbility* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_COPYREPLICATEDTASKSFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnDeactivate(::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ONDEACTIVATE_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void miHoYo_HYG_Scripting_IHScriptVariableContainerReplicationObserver_OnVariableContainerBecomeDirty(::miHoYo::HYG::Scripting::IHScriptVariableContainer* BDEEAFA9AD7ADB9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariableContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_MIHOYO_HYG_SCRIPTING_IHSCRIPTVARIABLECONTAINERREPLICATIONOBSERVER_ONVARIABLECONTAINERBECOMEDIRTY_OFFSET))(this, BDEEAFA9AD7ADB9B);
		}

		::System::Void set_FasterNodes(::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SET_FASTERNODES_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Scripting::NodeExecutionContext* get_NodeExecutionContext()
		{
			return ((::miHoYo::HYG::Scripting::NodeExecutionContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_NODEEXECUTIONCONTEXT_OFFSET))(this);
		}

		::System::Void OnAdd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_ONADD_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* get_Edges()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_EDGES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Type*>* get_NodeTypes()
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_NODETYPES_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyReplicatedStatesFrom(::miHoYo::HYG::GameplayAbilities::GameplayAbility* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_COPYREPLICATEDSTATESFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void __iFixBaseProxy_OnDeactivate(::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY___IFIXBASEPROXY_ONDEACTIVATE_OFFSET))(this, BB578268137759BE);
		}

		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* get_VariableDefinitions()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Scripting::HScriptVariableDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_GET_VARIABLEDEFINITIONS_OFFSET))(this);
		}
	};
}
