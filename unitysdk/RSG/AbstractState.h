#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace RSG { class IState; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define RSG_ABSTRACTSTATE_ADDCHILD_1_OFFSET UNITYSDK_OFFSET(0xC862AD0)
#define RSG_ABSTRACTSTATE_ADDCHILD_OFFSET UNITYSDK_OFFSET(0xC8629E0)
#define RSG_ABSTRACTSTATE_CHANGESTATE_OFFSET UNITYSDK_OFFSET(0xC863DB0)
#define RSG_ABSTRACTSTATE_ENTER_OFFSET UNITYSDK_OFFSET(0xC863890)
#define RSG_ABSTRACTSTATE_EXIT_OFFSET UNITYSDK_OFFSET(0xC863230)
#define RSG_ABSTRACTSTATE_GET_ACTIVESTATE_OFFSET UNITYSDK_OFFSET(0xC862D90)
#define RSG_ABSTRACTSTATE_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xC863950)
#define RSG_ABSTRACTSTATE_POPSTATE_OFFSET UNITYSDK_OFFSET(0xC863960)
#define RSG_ABSTRACTSTATE_PUSHSTATE_OFFSET UNITYSDK_OFFSET(0xC863470)
#define RSG_ABSTRACTSTATE_SETCONDITION_OFFSET UNITYSDK_OFFSET(0xC863720)
#define RSG_ABSTRACTSTATE_SETENTERACTION_OFFSET UNITYSDK_OFFSET(0xC8633C0)
#define RSG_ABSTRACTSTATE_SETEVENT_OFFSET UNITYSDK_OFFSET(0xC862840)
#define RSG_ABSTRACTSTATE_SETEXITACTION_OFFSET UNITYSDK_OFFSET(0xC863BA0)
#define RSG_ABSTRACTSTATE_SETUPDATEACTION_OFFSET UNITYSDK_OFFSET(0xC862930)
#define RSG_ABSTRACTSTATE_SET_PARENT_OFFSET UNITYSDK_OFFSET(0xC863710)
#define RSG_ABSTRACTSTATE_TRIGGEREVENT_1_OFFSET UNITYSDK_OFFSET(0xC863160)
#define RSG_ABSTRACTSTATE_TRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0xC862620)
#define RSG_ABSTRACTSTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0xC862DF0)
#define RSG_ABSTRACTSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xC863C50)

namespace RSG
{
	inline static constexpr unsigned int AbstractState_TypeDefinitionIndex = 14539;

	class AbstractState : public ::System::Object
	{
	public:
		::System::Collections::Generic::IDictionary_2<::System::String*, ::RSG::IState*>* children; // 0x10
		::System::Action* onExit; // 0x18
		::System::Action_1<::System::Single>* onUpdate; // 0x20
		::System::Collections::Generic::IList_1<::System::Object*>* conditions; // 0x28
		::System::Action* onEnter; // 0x30
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Action_1<::System::EventArgs*>*>* events; // 0x38
		::System::Collections::Generic::Stack_1<::RSG::IState*>* activeChildren; // 0x40
		::RSG::IState* _Parent_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE__CTOR_OFFSET))(this);
		}

		::System::Void TriggerEvent(::System::String* E72BDBB74FF9E4A2, ::System::EventArgs* AD4ADC19EB636682)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::EventArgs*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_TRIGGEREVENT_OFFSET))(this, E72BDBB74FF9E4A2, AD4ADC19EB636682);
		}

		::System::Void SetEvent(::System::String* F5A86CA5337A4E0C, ::System::Action_1<::System::EventArgs*>* EF52B547DBFA2222)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_SETEVENT_OFFSET))(this, F5A86CA5337A4E0C, EF52B547DBFA2222);
		}

		::System::Void SetUpdateAction(::System::Action_1<::System::Single>* FE50F0206CBFA5C4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_SETUPDATEACTION_OFFSET))(this, FE50F0206CBFA5C4);
		}

		::System::Void AddChild(::RSG::IState* FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::PVOID, ::RSG::IState*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_ADDCHILD_OFFSET))(this, FF2A715A4DACEA3A);
		}

		::RSG::IState* get_activeState()
		{
			return ((::RSG::IState*(*)(::PVOID))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_GET_ACTIVESTATE_OFFSET))(this);
		}

		::System::Void Update(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void TriggerEvent_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_TRIGGEREVENT_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_EXIT_OFFSET))(this);
		}

		::System::Void SetEnterAction(::System::Action* E27FDB6CD710A160)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_SETENTERACTION_OFFSET))(this, E27FDB6CD710A160);
		}

		::System::Void PushState(::System::String* BA7EF53EE123E02B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_PUSHSTATE_OFFSET))(this, BA7EF53EE123E02B);
		}

		::System::Void set_Parent(::RSG::IState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::RSG::IState*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_SET_PARENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetCondition(::System::Func_1<::System::Boolean>* FC0AE0B88C06C2F9, ::System::Action* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*, ::System::Action*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_SETCONDITION_OFFSET))(this, FC0AE0B88C06C2F9, B68FE63E3C4511BA);
		}

		::System::Void Enter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_ENTER_OFFSET))(this);
		}

		::RSG::IState* get_Parent()
		{
			return ((::RSG::IState*(*)(::PVOID))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_GET_PARENT_OFFSET))(this);
		}

		::System::Void PopState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_POPSTATE_OFFSET))(this);
		}

		::System::Void SetExitAction(::System::Action* E59610097F3F05B4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_SETEXITACTION_OFFSET))(this, E59610097F3F05B4);
		}

		::System::Void ChangeState(::System::String* BA7EF53EE123E02B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_CHANGESTATE_OFFSET))(this, BA7EF53EE123E02B);
		}

		::System::Void AddChild_1(::RSG::IState* FF2A715A4DACEA3A, ::System::String* BA7EF53EE123E02B)
		{
			return ((::System::Void(*)(::PVOID, ::RSG::IState*, ::System::String*))((::PBYTE)hIl2Cpp + RSG_ABSTRACTSTATE_ADDCHILD_1_OFFSET))(this, FF2A715A4DACEA3A, BA7EF53EE123E02B);
		}
	};
}
