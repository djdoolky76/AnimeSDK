#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/Conditional.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"
#include "unitysdk/MoleMole/Config/FightModeType.h"

namespace MoleMole { class SharedGameEntity; }
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_CHECKAVATARFIGHTMODE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13E02390)
#define MOLEMOLE_CHECKAVATARFIGHTMODE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13E024E0)
#define MOLEMOLE_CHECKAVATARFIGHTMODE__CTOR_OFFSET UNITYSDK_OFFSET(0x13E026B0)
#define MOLEMOLE_CHECKAVATARFIGHTMODE___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13E02740)
#define MOLEMOLE_CHECKAVATARFIGHTMODE___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13E027D0)

namespace MoleMole
{
	inline static constexpr unsigned int CheckAvatarFightMode_TypeDefinitionIndex = 60231;

	class CheckAvatarFightMode : public ::BehaviorDesigner::Runtime::Tasks::Conditional
	{
	public:
		::MoleMole::Battle::Entity* _ownerEntity; // 0x50
		::MoleMole::SharedGameEntity* SharedOwnerEntity; // 0x58
		::MoleMole::Config::FightModeType TargetFightMode; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHECKAVATARFIGHTMODE__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHECKAVATARFIGHTMODE_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHECKAVATARFIGHTMODE_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHECKAVATARFIGHTMODE___BASE_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus __base_OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHECKAVATARFIGHTMODE___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
