#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1AB04AC0)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1AB04F00)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB05360)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1AB05370)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1AB05420)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneMuteZipLineMove_TypeDefinitionIndex = 57176;

	class AnimatorZoneMuteZipLineMove : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::System::Boolean MuteSliding; // 0x50
		::System::Boolean MuteEnter; // 0x51

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE__CTOR_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
