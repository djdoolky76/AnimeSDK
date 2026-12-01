#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/Action.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"

namespace MoleMole { class SharedGameEntity; }
namespace MoleMole::Battle { class AnimatorParamControl; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_TELEPORTTOAVATAR_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x17D689B0)
#define MOLEMOLE_TELEPORTTOAVATAR_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x17D69130)
#define MOLEMOLE_TELEPORTTOAVATAR__CTOR_OFFSET UNITYSDK_OFFSET(0x17D69810)
#define MOLEMOLE_TELEPORTTOAVATAR___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x17D698A0)
#define MOLEMOLE_TELEPORTTOAVATAR___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x17D69930)

namespace MoleMole
{
	inline static constexpr unsigned int TeleportToAvatar_TypeDefinitionIndex = 76828;

	class TeleportToAvatar : public ::BehaviorDesigner::Runtime::Tasks::Action
	{
	public:
		::MoleMole::Battle::AnimatorParamControl* AnimatorParamControl; // 0x58
		::System::Collections::Generic::List_1<::System::Object*>* BooleanAnimatorParamControl; // 0x60
		::System::Collections::Generic::List_1<::System::Object*>* IntegerAnimatorParamControl; // 0x68
		::System::Collections::Generic::List_1<::System::Object*>* TriggerAnimatorParamControl; // 0x70
		::MoleMole::Battle::Entity* ownerEntity; // 0x78
		::MoleMole::SharedGameEntity* SharedOwnerEntity; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTTOAVATAR__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTTOAVATAR_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTTOAVATAR_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTTOAVATAR___BASE_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus __base_OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTTOAVATAR___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
