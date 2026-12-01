#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/MoleMole/Config/Boolean.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class JEMMIBEOJLG;
class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x127B9A90)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x127B95C0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x127B8C50)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x127B93D0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_SETOVERRIDE_OFFSET UNITYSDK_OFFSET(0x127B8FB0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_TRYGETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x127B9780)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_TRYSETLOOKIK_OFFSET UNITYSDK_OFFSET(0x127B91A0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_TRYSETLOOKTARGET_OFFSET UNITYSDK_OFFSET(0x127B9520)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK__CTOR_OFFSET UNITYSDK_OFFSET(0x127B9B20)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK___BASE_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x127B9B30)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x127B9C00)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x127B9CC0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x127B9D70)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneLookIK_TypeDefinitionIndex = 46061;

	class AnimatorZoneLookIK : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::System::String* OverrideAttachPoint; // 0x50
		::System::Single overridespeedOnChangeTarget; // 0x58
		::System::Single overridespeedOnGetTarget; // 0x5C
		::System::Boolean enableOverrideSpeed; // 0x60
		::System::Boolean firstEnter; // 0x61
		::System::Boolean enableOverrideAngle; // 0x62
		::System::Byte _padding0[0x1];
		::System::Single overridePitchDown; // 0x64
		::MoleMole::Config::Boolean Enable; // 0x68
		::System::Single overrideYawRight; // 0x6C
		::System::Single overridespeedOnMissingTarget; // 0x70
		::System::Single overrideYawLeft; // 0x74
		::System::Single overridePitchUp; // 0x78
		::System::Single overridespeedOnLockingTarget; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK__CTOR_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::System::Void OnUpdate(::MoleMole::Battle::Entity* entity, ::System::Single deltaTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single animNormalizedTime, ::UnityEngine::AnimatorStateInfo& curStateInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_ONUPDATE_OFFSET))(this, entity, deltaTime, zoneInfo, animNormalizedTime, curStateInfo);
		}

		::LNPHFPJPOHO* CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::MoleMole::Battle::Entity* TryGetTargetEntity(::MoleMole::Battle::Entity* entity, ::JEMMIBEOJLG* zoneInfo)
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::JEMMIBEOJLG*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_TRYGETTARGETENTITY_OFFSET))(this, entity, zoneInfo);
		}

		::System::Void TrySetLookTarget(::MoleMole::Battle::Entity* entity, ::MoleMole::Battle::Entity* target, ::JEMMIBEOJLG* zoneInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::JEMMIBEOJLG*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_TRYSETLOOKTARGET_OFFSET))(this, entity, target, zoneInfo);
		}

		::System::Void SetOverride(::MoleMole::Battle::Entity* entity, ::JEMMIBEOJLG* zoneInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::JEMMIBEOJLG*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_SETOVERRIDE_OFFSET))(this, entity, zoneInfo);
		}

		::System::Void TrySetLookIK(::MoleMole::Battle::Entity* entity, ::JEMMIBEOJLG* zoneInfo, ::System::Boolean v)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::JEMMIBEOJLG*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_TRYSETLOOKIK_OFFSET))(this, entity, zoneInfo, v);
		}

		::LNPHFPJPOHO* __base_CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK___BASE_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Void __base_OnUpdate(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3, ::UnityEngine::AnimatorStateInfo& P4)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK___BASE_ONUPDATE_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
