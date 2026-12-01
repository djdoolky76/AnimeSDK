#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class ConfigAvatarDateTeleport; }
namespace MoleMole { class TeleportToAvatar; }

#define MOLEMOLE_TELEPORTTOAVATAR___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18D2B870)
#define MOLEMOLE_TELEPORTTOAVATAR___C__DISPLAYCLASS10_0__ONUPDATE_B__0_OFFSET UNITYSDK_OFFSET(0x18D2B880)

namespace MoleMole
{
	inline static constexpr unsigned int TeleportToAvatar___c__DisplayClass10_0_TypeDefinitionIndex = 76830;

	class TeleportToAvatar___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::MoleMole::ConfigAvatarDateTeleport* config; // 0x10
		::MoleMole::TeleportToAvatar* __4__this; // 0x18
		::MoleMole::EntityHandle entityHandle; // 0x20
		::AHGIOPELDGJ posRot; // 0x30
		::UnityEngine::Vector3 switchInPos; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTTOAVATAR___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnUpdate_b__0(::System::UInt32 id)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTTOAVATAR___C__DISPLAYCLASS10_0__ONUPDATE_B__0_OFFSET))(this, id);
		}
	};
}
