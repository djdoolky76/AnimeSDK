#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/ContinuesTickAction.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"
#include "unitysdk/MoleMole/ComprehensiveAttack_AnimationStartSnapshot.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class BCELJLLOAFK;
class DKDEPLEBEDP;
class EDLLKNDJGMM;
class GHABGNEMJHA;
namespace BehaviorDesigner::Runtime { class SharedFloat; }
namespace BehaviorDesigner::Runtime { class SharedInt; }
namespace BehaviorDesigner::Runtime { class SharedString; }
namespace MoleMole { class ComprehensiveAttack_ForceExitSettingData; }
namespace MoleMole { class ComprehensiveAttack_SuccessExitSettingData; }
namespace MoleMole { class SharedGameEntity; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define MOLEMOLE_COMPREHENSIVEATTACK_ALLOCATECONTINUESTICKTASK_OFFSET UNITYSDK_OFFSET(0x175D5AA0)
#define MOLEMOLE_COMPREHENSIVEATTACK_APPLYPARAMVALUES_OFFSET UNITYSDK_OFFSET(0x175D6E50)
#define MOLEMOLE_COMPREHENSIVEATTACK_APPLYRESULT_OFFSET UNITYSDK_OFFSET(0x175D6B60)
#define MOLEMOLE_COMPREHENSIVEATTACK_CHECKFORCEEXIT_OFFSET UNITYSDK_OFFSET(0x175D6F90)
#define MOLEMOLE_COMPREHENSIVEATTACK_CHECKSUCCESSEXITCONDITION_OFFSET UNITYSDK_OFFSET(0x175D71D0)
#define MOLEMOLE_COMPREHENSIVEATTACK_DEALLOCATECONTINUESTICKTASK_OFFSET UNITYSDK_OFFSET(0x175D5BE0)
#define MOLEMOLE_COMPREHENSIVEATTACK_ISSUCCESSEXITSETTINGVALID_OFFSET UNITYSDK_OFFSET(0x175D7140)
#define MOLEMOLE_COMPREHENSIVEATTACK_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x175D54E0)
#define MOLEMOLE_COMPREHENSIVEATTACK_ONEND_OFFSET UNITYSDK_OFFSET(0x175D7380)
#define MOLEMOLE_COMPREHENSIVEATTACK_ONRESET_OFFSET UNITYSDK_OFFSET(0x175D7960)
#define MOLEMOLE_COMPREHENSIVEATTACK_ONSTART_OFFSET UNITYSDK_OFFSET(0x175D5CD0)
#define MOLEMOLE_COMPREHENSIVEATTACK_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x175D6210)
#define MOLEMOLE_COMPREHENSIVEATTACK_REFRESHSUCCESSEXITTRACKING_OFFSET UNITYSDK_OFFSET(0x175D7640)
#define MOLEMOLE_COMPREHENSIVEATTACK_SYNCCONTINUESTICKTASKSTATE_OFFSET UNITYSDK_OFFSET(0x175D6C70)
#define MOLEMOLE_COMPREHENSIVEATTACK__CTOR_OFFSET UNITYSDK_OFFSET(0x175D7AE0)
#define MOLEMOLE_COMPREHENSIVEATTACK___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x175D7CA0)
#define MOLEMOLE_COMPREHENSIVEATTACK___BASE_ONEND_OFFSET UNITYSDK_OFFSET(0x175D7D30)
#define MOLEMOLE_COMPREHENSIVEATTACK___BASE_ONRESET_OFFSET UNITYSDK_OFFSET(0x175D7DC0)
#define MOLEMOLE_COMPREHENSIVEATTACK___BASE_ONSTART_OFFSET UNITYSDK_OFFSET(0x175D7E50)
#define MOLEMOLE_COMPREHENSIVEATTACK___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x175D7EE0)

namespace MoleMole
{
	inline static constexpr unsigned int ComprehensiveAttack_TypeDefinitionIndex = 69324;

	class ComprehensiveAttack : public ::BehaviorDesigner::Runtime::Tasks::ContinuesTickAction
	{
	public:
		::BehaviorDesigner::Runtime::SharedFloat* MaxWaitTime; // 0x58
		::MoleMole::Battle::Entity* _ownerEntity; // 0x60
		::Il2CppArray<::BehaviorDesigner::Runtime::SharedFloat*>* OnEnterValues; // 0x68
		::Il2CppArray<::BehaviorDesigner::Runtime::SharedFloat*>* OnExitFailParams; // 0x70
		::BCELJLLOAFK* _inputComponent; // 0x78
		::Il2CppArray<::System::Int32>* _animatorIDHashes; // 0x80
		::MoleMole::ComprehensiveAttack_SuccessExitSettingData* SuccessExitSetting; // 0x88
		::BehaviorDesigner::Runtime::SharedInt* AttackIndexNum; // 0x90
		::GHABGNEMJHA* _aiComponent; // 0x98
		::BehaviorDesigner::Runtime::SharedInt* AnimatorLayer; // 0xA0
		::Il2CppArray<::BehaviorDesigner::Runtime::SharedFloat*>* OnExitSuccessParams; // 0xA8
		::MoleMole::ComprehensiveAttack_ForceExitSettingData* ForceExitSetting; // 0xB0
		::MoleMole::SharedGameEntity* SharedOwnerEntity; // 0xB8
		::Il2CppArray<::System::String*>* AnimatorIDs; // 0xC0
		::DKDEPLEBEDP* _animatorComponent; // 0xC8
		::BehaviorDesigner::Runtime::SharedString* AttackIndexName; // 0xD0
		::EDLLKNDJGMM* comprehensiveAttackTask; // 0xD8
		::BehaviorDesigner::Runtime::SharedString* AttackTrigger; // 0xE0
		::Il2CppArray<::BehaviorDesigner::Runtime::SharedFloat*>* OnExitSuccessValues; // 0xE8
		::Il2CppArray<::BehaviorDesigner::Runtime::SharedString*>* SharedAnimatorIDs; // 0xF0
		::Il2CppArray<::BehaviorDesigner::Runtime::SharedFloat*>* OnExitFailValues; // 0xF8
		::Il2CppArray<::BehaviorDesigner::Runtime::SharedFloat*>* OnEnterParams; // 0x100
		::System::Int32 _currentAnimIndex; // 0x108
		::MoleMole::ComprehensiveAttack_AnimationStartSnapshot _animationStartSnapshot; // 0x10C
		::System::Single _waitTimer; // 0x120
		::System::Boolean _onEnterApplied; // 0x124
		::System::Boolean _resultApplied; // 0x125
		::System::Boolean _inCurrentAnim; // 0x126
		::System::Boolean _enteredSuccessExitAnim; // 0x127
		::System::Single _successExitNormalizedTime; // 0x128

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_ONAWAKE_OFFSET))(this);
		}

		::System::Void AllocateContinuesTickTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_ALLOCATECONTINUESTICKTASK_OFFSET))(this);
		}

		::System::Void DeAllocateContinuesTickTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_DEALLOCATECONTINUESTICKTASK_OFFSET))(this);
		}

		::System::Void OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_ONSTART_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_ONUPDATE_OFFSET))(this);
		}

		::System::Void SyncContinuesTickTaskState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_SYNCCONTINUESTICKTASKSTATE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus CheckForceExit(::UnityEngine::AnimatorStateInfo curState, ::System::Int32 currentHash, ::System::Int32 layer)
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_CHECKFORCEEXIT_OFFSET))(this, curState, currentHash, layer);
		}

		static ::System::Void ApplyParamValues(::Il2CppArray<::BehaviorDesigner::Runtime::SharedFloat*>* paramArray, ::Il2CppArray<::BehaviorDesigner::Runtime::SharedFloat*>* valueArray)
		{
			return ((::System::Void(*)(::Il2CppArray<::BehaviorDesigner::Runtime::SharedFloat*>*, ::Il2CppArray<::BehaviorDesigner::Runtime::SharedFloat*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_APPLYPARAMVALUES_OFFSET))(paramArray, valueArray);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus ApplyResult(::BehaviorDesigner::Runtime::Tasks::TaskStatus status)
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID, ::BehaviorDesigner::Runtime::Tasks::TaskStatus))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_APPLYRESULT_OFFSET))(this, status);
		}

		::System::Boolean IsSuccessExitSettingValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_ISSUCCESSEXITSETTINGVALID_OFFSET))(this);
		}

		::System::Boolean CheckSuccessExitCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_CHECKSUCCESSEXITCONDITION_OFFSET))(this);
		}

		::System::Void OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_ONEND_OFFSET))(this);
		}

		::System::Void RefreshSuccessExitTracking()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_REFRESHSUCCESSEXITTRACKING_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_ONRESET_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK___BASE_ONEND_OFFSET))(this);
		}

		::System::Void __base_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK___BASE_ONRESET_OFFSET))(this);
		}

		::System::Void __base_OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK___BASE_ONSTART_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus __base_OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
