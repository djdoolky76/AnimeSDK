#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigEntityAttackPattern.h"
#include "unitysdk/NJBDEBPINDF.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FPFBCOMELAB;
class KLNKCOHCDCA;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AttackPatternBindAnimatorState; }
namespace MoleMole::Config { class ConfigTimeDrivenAttackCollider; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15> class Func_15; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13> class Func_13; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONTINUEATTACKDETECT_ATTACHPATTERNMETHOD_OFFSET UNITYSDK_OFFSET(0x1AB1E4C0)
#define MOLEMOLE_CONFIG_CONTINUEATTACKDETECT_NEEDHIDECONTINUEATTACKFIELDS_OFFSET UNITYSDK_OFFSET(0x1AB1E500)
#define MOLEMOLE_CONFIG_CONTINUEATTACKDETECT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB1E560)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ContinueAttackDetect_TypeDefinitionIndex = 68323;

	class ContinueAttackDetect : public ::MoleMole::Config::ConfigEntityAttackPattern
	{
	public:
		::MoleMole::Config::ConfigTimeDrivenAttackCollider* colliderCfg; // 0x80
		::System::Collections::Generic::List_1<::MoleMole::Config::AttackPatternBindAnimatorState*>* bindAnimList; // 0x88
		::System::Func_13<::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::System::Object*, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean, ::System::Boolean>* patternMethodWithGroupID; // 0x90
		::System::Func_15<::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::System::Object*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean, ::System::Boolean>* patternMethodWithGroupIDAndPosRot; // 0x98
		::System::Boolean isClearHitCntExitPattern; // 0xA0
		::System::Boolean useAliveMaxRecoverTimes; // 0xA1
		::System::Boolean manualConfigurationPatternListData; // 0xA2
		::System::Boolean isFollowAttacker; // 0xA3
		::System::Single unitMaxHitCnt; // 0xA4
		::System::Single aliveDuration; // 0xA8
		::System::Int32 aliveMaxHitCnt; // 0xAC
		::System::Int32 aliveMaxRecoverTimes; // 0xB0
		::System::Boolean isReenterForceHitInterval; // 0xB4
		::System::Boolean canSkipCurFixedUpdate; // 0xB5
		::System::Boolean KeepWhenHit; // 0xB6
		::System::Boolean IsHideContinueAttackFields; // 0xB7
		::System::Single hitInterval; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONTINUEATTACKDETECT__CTOR_OFFSET))(this);
		}

		::System::Void AttachPatternMethod()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONTINUEATTACKDETECT_ATTACHPATTERNMETHOD_OFFSET))(this);
		}

		::System::Boolean NeedHideContinueAttackFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONTINUEATTACKDETECT_NEEDHIDECONTINUEATTACKFIELDS_OFFSET))(this);
		}
	};
}
