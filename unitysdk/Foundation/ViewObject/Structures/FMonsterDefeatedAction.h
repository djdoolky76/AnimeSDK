#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EntityDieCheckType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class CMALDJOECIG;
class GJGLGIGLOMC;
class HJHDHIOGGAI;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_BINDEVENT_OFFSET UNITYSDK_OFFSET(0x13BE9700)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_CHECKEXECUTE_1_OFFSET UNITYSDK_OFFSET(0x13BE9820)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_CHECKEXECUTE_OFFSET UNITYSDK_OFFSET(0x13BE9DC0)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13BEAD70)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0x13BE9420)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x13BE9410)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x13BE97D0)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_ISDEFEATED_OFFSET UNITYSDK_OFFSET(0x13BE9F30)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_ISMATCHNOTCOUNTTAG_OFFSET UNITYSDK_OFFSET(0x13BEA360)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_NOTIFYFINISH_OFFSET UNITYSDK_OFFSET(0x13BE9E10)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x13BEA840)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_TRYGETRELATEDENTITYID_OFFSET UNITYSDK_OFFSET(0x13BEA9D0)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_TRYGETTARGETMEMBERID_OFFSET UNITYSDK_OFFSET(0x13BEAAD0)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_UNBINDEVENT_OFFSET UNITYSDK_OFFSET(0x13BEA770)
#define FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x13BE9430)

namespace Foundation::ViewObject::Structures
{
	inline static constexpr unsigned int FMonsterDefeatedAction_TypeDefinitionIndex = 40097;

	class FMonsterDefeatedAction : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _seenMembers; // 0x10
		::GJGLGIGLOMC* _Graph_k__BackingField; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _targetMembers; // 0x20
		::System::String* _Name_k__BackingField; // 0x28
		::System::Action_1<::HJHDHIOGGAI*>* _onEventFromAnyone; // 0x30
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _defeatedMembers; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _memberIdsByEntityId; // 0x40
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _battleDestroyedMembers; // 0x48
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _battleKilledMembers; // 0x50
		::Foundation::ViewObject::ViewObjectHandle _groupHandle; // 0x58
		::MoleMole::FlowCanvas::Nodes::EntityDieCheckType _deathType; // 0x68

		::System::Void _ctor(::System::String* name, ::Foundation::ViewObject::ViewObjectHandle groupHandle, ::GJGLGIGLOMC* graph, ::System::Collections::Generic::List_1<::System::Int32>* targetList, ::MoleMole::FlowCanvas::Nodes::EntityDieCheckType deathType)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Foundation::ViewObject::ViewObjectHandle, ::GJGLGIGLOMC*, ::System::Collections::Generic::List_1<::System::Int32>*, ::MoleMole::FlowCanvas::Nodes::EntityDieCheckType))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION__CTOR_OFFSET))(this, name, groupHandle, graph, targetList, deathType);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_GET_NAME_OFFSET))(this);
		}

		::GJGLGIGLOMC* get_Graph()
		{
			return ((::GJGLGIGLOMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_GET_GRAPH_OFFSET))(this);
		}

		::System::Boolean Initialize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_INITIALIZE_OFFSET))(this);
		}

		::System::Boolean CheckExecute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_CHECKEXECUTE_OFFSET))(this);
		}

		::System::Void NotifyFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_NOTIFYFINISH_OFFSET))(this);
		}

		::System::Boolean CheckExecute_1(::System::Boolean notifyEachDefeated)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_CHECKEXECUTE_1_OFFSET))(this, notifyEachDefeated);
		}

		::System::Boolean IsDefeated(::CMALDJOECIG* groupComponent, ::System::UInt32 memberId)
		{
			return ((::System::Boolean(*)(::PVOID, ::CMALDJOECIG*, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_ISDEFEATED_OFFSET))(this, groupComponent, memberId);
		}

		static ::System::Boolean IsMatchNotCountTag(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Boolean(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_ISMATCHNOTCOUNTTAG_OFFSET))(entityHandle);
		}

		::System::Void BindEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_BINDEVENT_OFFSET))(this);
		}

		::System::Void UnbindEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_UNBINDEVENT_OFFSET))(this);
		}

		::System::Void OnEventFromAnyone(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_ONEVENTFROMANYONE_OFFSET))(this, evt);
		}

		static ::System::Boolean TryGetRelatedEntityId(::HJHDHIOGGAI* evt, ::System::UInt32& entityId, ::System::Boolean& isBattleKill)
		{
			return ((::System::Boolean(*)(::HJHDHIOGGAI*, ::System::UInt32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_TRYGETRELATEDENTITYID_OFFSET))(evt, entityId, isBattleKill);
		}

		::System::Boolean TryGetTargetMemberId(::CMALDJOECIG* groupComponent, ::System::UInt32 entityId, ::System::UInt32& memberId)
		{
			return ((::System::Boolean(*)(::PVOID, ::CMALDJOECIG*, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_TRYGETTARGETMEMBERID_OFFSET))(this, groupComponent, entityId, memberId);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_STRUCTURES_FMONSTERDEFEATEDACTION_DISPOSE_OFFSET))(this);
		}
	};
}
