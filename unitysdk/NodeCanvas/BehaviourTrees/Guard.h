#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NodeCanvas/BehaviourTrees/BTDecorator.h"
#include "unitysdk/NodeCanvas/BehaviourTrees/Guard_GuardMode.h"
#include "unitysdk/NodeCanvas/Framework/Status.h"

namespace NodeCanvas::Framework { class IBlackboard; }
namespace NodeCanvas::Framework { template <typename T> class BBParameter_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }

#define NODECANVAS_BEHAVIOURTREES_GUARD_AGENTGUARDS_OFFSET UNITYSDK_OFFSET(0x20100080)
#define NODECANVAS_BEHAVIOURTREES_GUARD_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x201009E0)
#define NODECANVAS_BEHAVIOURTREES_GUARD_ONGRAPHSTARTED_OFFSET UNITYSDK_OFFSET(0x20100120)
#define NODECANVAS_BEHAVIOURTREES_GUARD_ONGRAPHSTOPED_OFFSET UNITYSDK_OFFSET(0x201004F0)
#define NODECANVAS_BEHAVIOURTREES_GUARD_ONRESET_OFFSET UNITYSDK_OFFSET(0x20100ED0)
#define NODECANVAS_BEHAVIOURTREES_GUARD_SETGUARDS_OFFSET UNITYSDK_OFFSET(0x20100140)
#define NODECANVAS_BEHAVIOURTREES_GUARD__CCTOR_OFFSET UNITYSDK_OFFSET(0x20100EF0)
#define NODECANVAS_BEHAVIOURTREES_GUARD__CTOR_OFFSET UNITYSDK_OFFSET(0x20100EE0)

namespace NodeCanvas::BehaviourTrees
{
	inline static constexpr unsigned int Guard_TypeDefinitionIndex = 31760;

	class Guard : public ::NodeCanvas::BehaviourTrees::BTDecorator
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::NodeCanvas::BehaviourTrees::Guard*>*>** StaticGet_guards()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::NodeCanvas::BehaviourTrees::Guard*>*>**)Il2CppClass::FromTypeDefinitionIndex(Guard_TypeDefinitionIndex)->GetStaticField(0x28470);
		}
		::NodeCanvas::Framework::BBParameter_1<::System::String*>* token; // 0x78
		::System::Boolean isGuarding; // 0x80
		::System::Byte _padding0[0x3];
		::NodeCanvas::BehaviourTrees::Guard_GuardMode ifGuarded; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_BEHAVIOURTREES_GUARD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NODECANVAS_BEHAVIOURTREES_GUARD__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::NodeCanvas::BehaviourTrees::Guard*>* AgentGuards(::UnityEngine::Component* agent)
		{
			return ((::System::Collections::Generic::List_1<::NodeCanvas::BehaviourTrees::Guard*>*(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + NODECANVAS_BEHAVIOURTREES_GUARD_AGENTGUARDS_OFFSET))(agent);
		}

		::System::Void OnGraphStarted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_BEHAVIOURTREES_GUARD_ONGRAPHSTARTED_OFFSET))(this);
		}

		::System::Void OnGraphStoped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_BEHAVIOURTREES_GUARD_ONGRAPHSTOPED_OFFSET))(this);
		}

		::NodeCanvas::Framework::Status OnExecute(::UnityEngine::Component* agent, ::NodeCanvas::Framework::IBlackboard* blackboard)
		{
			return ((::NodeCanvas::Framework::Status(*)(::PVOID, ::UnityEngine::Component*, ::NodeCanvas::Framework::IBlackboard*))((::PBYTE)hIl2Cpp + NODECANVAS_BEHAVIOURTREES_GUARD_ONEXECUTE_OFFSET))(this, agent, blackboard);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_BEHAVIOURTREES_GUARD_ONRESET_OFFSET))(this);
		}

		::System::Void SetGuards(::UnityEngine::Component* guardAgent)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + NODECANVAS_BEHAVIOURTREES_GUARD_SETGUARDS_OFFSET))(this, guardAgent);
		}
	};
}
