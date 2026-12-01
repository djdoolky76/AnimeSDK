#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ShootingGroundSubsystem_BulletMode.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigShootingGroundBulletType; }

#define MOLEMOLE_SHOOTINGGROUNDSUBSYSTEM___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18D23970)
#define MOLEMOLE_SHOOTINGGROUNDSUBSYSTEM___C__DISPLAYCLASS66_0__INITIALIZEBULLET_B__0_OFFSET UNITYSDK_OFFSET(0x18D23980)

namespace MoleMole
{
	inline static constexpr unsigned int ShootingGroundSubsystem___c__DisplayClass66_0_TypeDefinitionIndex = 44825;

	class ShootingGroundSubsystem___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::MoleMole::ShootingGroundSubsystem_BulletMode mode; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOOTINGGROUNDSUBSYSTEM___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _InitializeBullet_b__0(::MoleMole::Config::ConfigShootingGroundBulletType* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigShootingGroundBulletType*))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOOTINGGROUNDSUBSYSTEM___C__DISPLAYCLASS66_0__INITIALIZEBULLET_B__0_OFFSET))(this, item);
		}
	};
}
