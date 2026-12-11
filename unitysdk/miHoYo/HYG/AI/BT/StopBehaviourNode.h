#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xB5ABFB0)
#define MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xB5ABF90)
#define MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB5AC0E0)
#define MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE_STOPBEHAVIORSCALLBACK_OFFSET UNITYSDK_OFFSET(0xB5ABED0)
#define MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE_TICK_OFFSET UNITYSDK_OFFSET(0xB5ABDF0)
#define MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5ABD60)
#define MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB5ABDE0)
#define MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xB5AC190)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int StopBehaviourNode_TypeDefinitionIndex = 8042;

	class StopBehaviourNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Action_2<::System::Boolean, ::System::Object*>* _callback; // 0x58
		::System::Boolean _callbackExecuted; // 0x60
		::System::Boolean _succeeded; // 0x61

		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void StopBehaviorsCallback(::System::Boolean F6CC9D0FD35D7C9E, ::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE_STOPBEHAVIORSCALLBACK_OFFSET))(this, F6CC9D0FD35D7C9E, E4F2DCCA5EBA2BCF);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Tick(::System::Single BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPBEHAVIOURNODE___IFIXBASEPROXY_TICK_OFFSET))(this, BB578268137759BE);
		}
	};
}
