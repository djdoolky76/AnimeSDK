#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1CC10FA0)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1CC11030)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC110C0)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1CC110D0)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1CC11180)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneForbidElementAbnormal_TypeDefinitionIndex = 65965;

	class AnimatorZoneForbidElementAbnormal : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::MoleMole::Config::DamageElementType Element; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL__CTOR_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
