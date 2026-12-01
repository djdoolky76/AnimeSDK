#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR_DOIGNOREAVATARAVATARLOCKMOVEDIR_OFFSET UNITYSDK_OFFSET(0x1AB024B0)
#define MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1AB028C0)
#define MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1AB02420)
#define MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1AB02830)
#define MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB02970)
#define MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1AB02980)
#define MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1AB02A40)
#define MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1AB02AF0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneIgnoreAvatarLockMoveDir_TypeDefinitionIndex = 44775;

	class AnimatorZoneIgnoreAvatarLockMoveDir : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR__CTOR_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::System::Void OnUpdate(::MoleMole::Battle::Entity* entity, ::System::Single deltaTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single animNormalizedTime, ::UnityEngine::AnimatorStateInfo& curStateInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR_ONUPDATE_OFFSET))(this, entity, deltaTime, zoneInfo, animNormalizedTime, curStateInfo);
		}

		::System::Void DoIgnoreAvatarAvatarLockMoveDir(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR_DOIGNOREAVATARAVATARLOCKMOVEDIR_OFFSET))(this, entity);
		}

		::System::Void __base_OnUpdate(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3, ::UnityEngine::AnimatorStateInfo& P4)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR___BASE_ONUPDATE_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEIGNOREAVATARLOCKMOVEDIR___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
