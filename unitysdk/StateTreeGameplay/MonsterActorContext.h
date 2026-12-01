#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeGameplay/ActorContext.h"
#include "unitysdk/StateTreeGameplay/MonsterMovementContextState.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnrealTypes/FObjectInitializer.h"

#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT_DISPOSEGENIMPL_OFFSET UNITYSDK_OFFSET(0x153C5F80)
#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT_DISPOSEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x153C5F90)
#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT_INITIALIZEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x153C5F70)
#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT_ISMOVING_OFFSET UNITYSDK_OFFSET(0x153C5F20)
#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT_MOVETOPOSITION_OFFSET UNITYSDK_OFFSET(0x153C5CE0)
#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT_STOPMOVE_OFFSET UNITYSDK_OFFSET(0x153C5DE0)
#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT_UPDATETARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x153C5E60)
#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x153C5F60)
#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT___BASE_ISMOVING_OFFSET UNITYSDK_OFFSET(0x153C5FA0)
#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT___BASE_MOVETOPOSITION_OFFSET UNITYSDK_OFFSET(0x153C6030)
#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT___BASE_STOPMOVE_OFFSET UNITYSDK_OFFSET(0x153C6100)
#define STATETREEGAMEPLAY_MONSTERACTORCONTEXT___BASE_UPDATETARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x153C6190)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int MonsterActorContext_TypeDefinitionIndex = 62706;

	class MonsterActorContext : public ::StateTreeGameplay::ActorContext
	{
	public:
		::StateTreeGameplay::MonsterMovementContextState Movement; // 0x58

		::System::Void _ctor(::UnrealTypes::FObjectInitializer& initializer)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::FObjectInitializer&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT__CTOR_OFFSET))(this, initializer);
		}

		::System::Boolean MoveToPosition(::UnityEngine::Vector3 position, ::System::Boolean stopAtTarget, ::System::Single stopRadius)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT_MOVETOPOSITION_OFFSET))(this, position, stopAtTarget, stopRadius);
		}

		::System::Void StopMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT_STOPMOVE_OFFSET))(this);
		}

		::System::Void UpdateTargetPosition(::UnityEngine::Vector3 position)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT_UPDATETARGETPOSITION_OFFSET))(this, position);
		}

		::System::Boolean IsMoving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT_ISMOVING_OFFSET))(this);
		}

		::System::Void InitializeProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT_INITIALIZEPROPERTIES_OFFSET))(this);
		}

		::System::Void DisposeGenImpl(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT_DISPOSEGENIMPL_OFFSET))(this, disposing);
		}

		::System::Void DisposeProperties(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT_DISPOSEPROPERTIES_OFFSET))(this, disposing);
		}

		::System::Boolean __base_IsMoving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT___BASE_ISMOVING_OFFSET))(this);
		}

		::System::Boolean __base_MoveToPosition(::UnityEngine::Vector3 P0, ::System::Boolean P1, ::System::Single P2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT___BASE_MOVETOPOSITION_OFFSET))(this, P0, P1, P2);
		}

		::System::Void __base_StopMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT___BASE_STOPMOVE_OFFSET))(this);
		}

		::System::Void __base_UpdateTargetPosition(::UnityEngine::Vector3 P0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_MONSTERACTORCONTEXT___BASE_UPDATETARGETPOSITION_OFFSET))(this, P0);
		}
	};
}
