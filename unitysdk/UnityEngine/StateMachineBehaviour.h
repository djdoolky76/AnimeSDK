#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Animations/AnimatorControllerPlayable.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

namespace UnityEngine { class Animator; }

#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEENTER_1_OFFSET UNITYSDK_OFFSET(0x1501AD30)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0x1501ACB0)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEEXIT_1_OFFSET UNITYSDK_OFFSET(0x1501ACE0)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0x1501ACD0)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEIK_1_OFFSET UNITYSDK_OFFSET(0x1501ADB0)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEIK_OFFSET UNITYSDK_OFFSET(0x1501AD00)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMACHINEENTER_1_OFFSET UNITYSDK_OFFSET(0x1501ADA0)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMACHINEENTER_OFFSET UNITYSDK_OFFSET(0x1501AD10)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMACHINEEXIT_1_OFFSET UNITYSDK_OFFSET(0x1501ACF0)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMACHINEEXIT_OFFSET UNITYSDK_OFFSET(0x1501ACC0)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMOVE_1_OFFSET UNITYSDK_OFFSET(0x1501AD90)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMOVE_OFFSET UNITYSDK_OFFSET(0x1501AD80)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEUPDATE_1_OFFSET UNITYSDK_OFFSET(0x1501AD40)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1501AD20)
#define UNITYENGINE_STATEMACHINEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1501AD50)

namespace UnityEngine
{
	inline static constexpr unsigned int StateMachineBehaviour_TypeDefinitionIndex = 59868;

	class StateMachineBehaviour : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void OnStateEnter(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEENTER_OFFSET))(this, A8C06055CE674334, F073FC1431E23694, A36488E77C18A162);
		}

		::System::Void OnStateMachineExit(::UnityEngine::Animator* A8C06055CE674334, ::System::Int32 F73EE6F36242D969)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMACHINEEXIT_OFFSET))(this, A8C06055CE674334, F73EE6F36242D969);
		}

		::System::Void OnStateExit(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162, ::UnityEngine::Animations::AnimatorControllerPlayable ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEEXIT_OFFSET))(this, A8C06055CE674334, F073FC1431E23694, A36488E77C18A162, ED4E809822FDAED2);
		}

		::System::Void OnStateExit_1(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEEXIT_1_OFFSET))(this, A8C06055CE674334, F073FC1431E23694, A36488E77C18A162);
		}

		::System::Void OnStateMachineExit_1(::UnityEngine::Animator* A8C06055CE674334, ::System::Int32 F73EE6F36242D969, ::UnityEngine::Animations::AnimatorControllerPlayable ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::System::Int32, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMACHINEEXIT_1_OFFSET))(this, A8C06055CE674334, F73EE6F36242D969, ED4E809822FDAED2);
		}

		::System::Void OnStateIK(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162, ::UnityEngine::Animations::AnimatorControllerPlayable ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEIK_OFFSET))(this, A8C06055CE674334, F073FC1431E23694, A36488E77C18A162, ED4E809822FDAED2);
		}

		::System::Void OnStateMachineEnter(::UnityEngine::Animator* A8C06055CE674334, ::System::Int32 F73EE6F36242D969)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMACHINEENTER_OFFSET))(this, A8C06055CE674334, F73EE6F36242D969);
		}

		::System::Void OnStateUpdate(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEUPDATE_OFFSET))(this, A8C06055CE674334, F073FC1431E23694, A36488E77C18A162);
		}

		::System::Void OnStateEnter_1(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162, ::UnityEngine::Animations::AnimatorControllerPlayable ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEENTER_1_OFFSET))(this, A8C06055CE674334, F073FC1431E23694, A36488E77C18A162, ED4E809822FDAED2);
		}

		::System::Void OnStateUpdate_1(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162, ::UnityEngine::Animations::AnimatorControllerPlayable ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEUPDATE_1_OFFSET))(this, A8C06055CE674334, F073FC1431E23694, A36488E77C18A162, ED4E809822FDAED2);
		}

		::System::Void OnStateMove(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162, ::UnityEngine::Animations::AnimatorControllerPlayable ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMOVE_OFFSET))(this, A8C06055CE674334, F073FC1431E23694, A36488E77C18A162, ED4E809822FDAED2);
		}

		::System::Void OnStateMove_1(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMOVE_1_OFFSET))(this, A8C06055CE674334, F073FC1431E23694, A36488E77C18A162);
		}

		::System::Void OnStateMachineEnter_1(::UnityEngine::Animator* A8C06055CE674334, ::System::Int32 F73EE6F36242D969, ::UnityEngine::Animations::AnimatorControllerPlayable ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::System::Int32, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEMACHINEENTER_1_OFFSET))(this, A8C06055CE674334, F73EE6F36242D969, ED4E809822FDAED2);
		}

		::System::Void OnStateIK_1(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_STATEMACHINEBEHAVIOUR_ONSTATEIK_1_OFFSET))(this, A8C06055CE674334, F073FC1431E23694, A36488E77C18A162);
		}
	};
}
