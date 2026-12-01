#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x1451EB20)
#define MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1451EBC0)
#define MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1451ED80)
#define MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1451EF50)
#define MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE___BASE_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x1451EF60)
#define MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1451F030)
#define MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1451F0E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneInvincible_TypeDefinitionIndex = 43215;

	class AnimatorZoneInvincible : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE__CTOR_OFFSET))(this);
		}

		::LNPHFPJPOHO* CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::LNPHFPJPOHO* __base_CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE___BASE_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
