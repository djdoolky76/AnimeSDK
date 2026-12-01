#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class DKDEPLEBEDP;
class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ZoneEffectConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x1332AE30)
#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1332A6D0)
#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1332AB30)
#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT_ONZONEPRELOAD_OFFSET UNITYSDK_OFFSET(0x1332A680)
#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x1332AEC0)
#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT___BASE_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x1332AED0)
#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1332AFA0)
#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1332B050)
#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT___BASE_ONZONEPRELOAD_OFFSET UNITYSDK_OFFSET(0x1332B110)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneAttachEffect_TypeDefinitionIndex = 76417;

	class AnimatorZoneAttachEffect : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::ZoneEffectConfig*>* effects; // 0x50
		::System::Boolean IgnoreLocalAvatarLimit; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnZonePreload(::MoleMole::Battle::Entity* entity, ::DKDEPLEBEDP* animatorComponent)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT_ONZONEPRELOAD_OFFSET))(this, entity, animatorComponent);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::LNPHFPJPOHO* CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::LNPHFPJPOHO* __base_CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT___BASE_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZonePreload(::MoleMole::Battle::Entity* P0, ::DKDEPLEBEDP* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHEFFECT___BASE_ONZONEPRELOAD_OFFSET))(this, P0, P1);
		}
	};
}
