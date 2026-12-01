#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeGameplay/ContextTrigger.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BCELJLLOAFK;
class DKDEPLEBEDP;
class GFGLPJPJPHG;
class HHNMCKBIJAE;
class MFGAHCEBGLE;
class MNAAEEIBKEJ;
class NPMDJLIFFLE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_FLUSHSTARTMOVE_OFFSET UNITYSDK_OFFSET(0x8CE930)
#define STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_FLUSHSTOPMOVE_OFFSET UNITYSDK_OFFSET(0x8CE950)
#define STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_FLUSHTICKMOVE_OFFSET UNITYSDK_OFFSET(0x8CE940)
#define STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_TRIGGERSTARTMOVE_OFFSET UNITYSDK_OFFSET(0x8CE7B0)
#define STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_TRIGGERSTOPMOVE_OFFSET UNITYSDK_OFFSET(0x8CE860)
#define STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_UPDATETARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x8CE8B0)
#define STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF06C80)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int MonsterMovementContextState_TypeDefinitionIndex = 49897;

	struct alignas(4) MonsterMovementContextState
	{
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_PathBuffer()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(MonsterMovementContextState_TypeDefinitionIndex)->GetStaticField(0x55540);
		}
		::StateTreeGameplay::ContextTrigger StartTrigger; // 0x10
		::StateTreeGameplay::ContextTrigger StopTrigger; // 0x11
		::System::Boolean StopAtTarget; // 0x12
		::System::Byte _padding0[0x1];
		::System::Single StopRadius; // 0x14
		::UnityEngine::Vector3 TargetPosition; // 0x18
		::System::Boolean IsMoving; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE__CCTOR_OFFSET))();
		}

		::System::Boolean TriggerStartMove(::UnityEngine::Vector3 position, ::System::Boolean stopAtTarget, ::System::Single stopRadius)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_TRIGGERSTARTMOVE_OFFSET))(this, position, stopAtTarget, stopRadius);
		}

		::System::Boolean TriggerStopMove()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_TRIGGERSTOPMOVE_OFFSET))(this);
		}

		::System::Void UpdateTargetPosition(::UnityEngine::Vector3 position)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_UPDATETARGETPOSITION_OFFSET))(this, position);
		}

		::System::Void FlushStartMove(::MFGAHCEBGLE* baseDataComponent, ::MNAAEEIBKEJ* steerComponent)
		{
			return ((::System::Void(*)(::PVOID, ::MFGAHCEBGLE*, ::MNAAEEIBKEJ*))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_FLUSHSTARTMOVE_OFFSET))(this, baseDataComponent, steerComponent);
		}

		::System::Void FlushTickMove(::MFGAHCEBGLE* baseDataComponent, ::NPMDJLIFFLE* modelComponent, ::HHNMCKBIJAE* movementComponent, ::MNAAEEIBKEJ* steerComponent, ::DKDEPLEBEDP* animatorComponent, ::GFGLPJPJPHG* navmeshComponent, ::BCELJLLOAFK* inputComponent)
		{
			return ((::System::Void(*)(::PVOID, ::MFGAHCEBGLE*, ::NPMDJLIFFLE*, ::HHNMCKBIJAE*, ::MNAAEEIBKEJ*, ::DKDEPLEBEDP*, ::GFGLPJPJPHG*, ::BCELJLLOAFK*))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_FLUSHTICKMOVE_OFFSET))(this, baseDataComponent, modelComponent, movementComponent, steerComponent, animatorComponent, navmeshComponent, inputComponent);
		}

		::System::Void FlushStopMove(::NPMDJLIFFLE* modelComponent, ::BCELJLLOAFK* inputComponent)
		{
			return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::BCELJLLOAFK*))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERMOVEMENTCONTEXTSTATE_FLUSHSTOPMOVE_OFFSET))(this, modelComponent, inputComponent);
		}
	};
}
