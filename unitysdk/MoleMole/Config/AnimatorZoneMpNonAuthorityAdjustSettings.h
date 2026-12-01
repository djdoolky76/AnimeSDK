#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_CONFIG_ANIMATORZONEMPNONAUTHORITYADJUSTSETTINGS_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x10873B20)
#define MOLEMOLE_CONFIG_ANIMATORZONEMPNONAUTHORITYADJUSTSETTINGS_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x10873C40)
#define MOLEMOLE_CONFIG_ANIMATORZONEMPNONAUTHORITYADJUSTSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x10873D10)
#define MOLEMOLE_CONFIG_ANIMATORZONEMPNONAUTHORITYADJUSTSETTINGS___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x10873D20)
#define MOLEMOLE_CONFIG_ANIMATORZONEMPNONAUTHORITYADJUSTSETTINGS___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x10873DD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneMpNonAuthorityAdjustSettings_TypeDefinitionIndex = 93400;

	class AnimatorZoneMpNonAuthorityAdjustSettings : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::System::Boolean muteRotationAdjust; // 0x50
		::System::Boolean mutePositionAdjust; // 0x51

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMPNONAUTHORITYADJUSTSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMPNONAUTHORITYADJUSTSETTINGS_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMPNONAUTHORITYADJUSTSETTINGS_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMPNONAUTHORITYADJUSTSETTINGS___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMPNONAUTHORITYADJUSTSETTINGS___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
