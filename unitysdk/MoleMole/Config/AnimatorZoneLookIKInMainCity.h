#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/MoleMole/Config/Boolean.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class IKLEGCMADPH;
class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x14521840)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_ISVALIDENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x14520A50)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x14521070)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x145204F0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x14520F20)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_SETOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14520AB0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_TRYGETNPCTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x14521660)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_TRYGETPLAYERTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x14521320)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_TRYSETLOOKIK_OFFSET UNITYSDK_OFFSET(0x14520CB0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_TRYSETLOOKTARGET_OFFSET UNITYSDK_OFFSET(0x14521790)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY__CTOR_OFFSET UNITYSDK_OFFSET(0x145218D0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY___BASE_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x145218E0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x145219B0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x14521A70)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x14521B20)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneLookIKInMainCity_TypeDefinitionIndex = 95599;

	class AnimatorZoneLookIKInMainCity : public ::MoleMole::Config::AnimatorZone
	{
	public:
		// static const ::System::String* OverrideAttachPoint; // 0x0
		// static const ::System::String* OverrideAttachPoint2; // 0x0
		::System::Single overridespeedOnGetTarget; // 0x50
		::System::Single overridespeedOnMissingTarget; // 0x54
		::MoleMole::Config::Boolean Enable; // 0x58
		::System::Single overrideYawRight; // 0x5C
		::System::Single overrideYawLeft; // 0x60
		::System::Single overridespeedOnChangeTarget; // 0x64
		::System::Boolean enableOverrideAngle; // 0x68
		::System::Boolean enableOverrideSpeed; // 0x69
		::System::Byte _padding0[0x2];
		::System::Single overridePitchDown; // 0x6C
		::System::Single overridespeedOnLockingTarget; // 0x70
		::System::Single overridePitchUp; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY__CTOR_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::System::Boolean IsValidEntityType(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_ISVALIDENTITYTYPE_OFFSET))(this, entity);
		}

		::System::Void OnUpdate(::MoleMole::Battle::Entity* entity, ::System::Single deltaTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single animNormalizedTime, ::UnityEngine::AnimatorStateInfo& curStateInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_ONUPDATE_OFFSET))(this, entity, deltaTime, zoneInfo, animNormalizedTime, curStateInfo);
		}

		::LNPHFPJPOHO* CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::MoleMole::Battle::Entity* TryGetNpcTargetEntity(::MoleMole::Battle::Entity* entity, ::IKLEGCMADPH* zoneInfo)
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::IKLEGCMADPH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_TRYGETNPCTARGETENTITY_OFFSET))(this, entity, zoneInfo);
		}

		::MoleMole::Battle::Entity* TryGetPlayerTargetEntity(::MoleMole::Battle::Entity* entity, ::IKLEGCMADPH* zoneInfo)
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::IKLEGCMADPH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_TRYGETPLAYERTARGETENTITY_OFFSET))(this, entity, zoneInfo);
		}

		::System::Void TrySetLookTarget(::MoleMole::Battle::Entity* entity, ::MoleMole::Battle::Entity* target, ::IKLEGCMADPH* zoneInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::IKLEGCMADPH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_TRYSETLOOKTARGET_OFFSET))(this, entity, target, zoneInfo);
		}

		::System::Void SetOverride(::MoleMole::Battle::Entity* entity, ::IKLEGCMADPH* zoneInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::IKLEGCMADPH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_SETOVERRIDE_OFFSET))(this, entity, zoneInfo);
		}

		::System::Void TrySetLookIK(::MoleMole::Battle::Entity* entity, ::IKLEGCMADPH* zoneInfo, ::System::Boolean v)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::IKLEGCMADPH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY_TRYSETLOOKIK_OFFSET))(this, entity, zoneInfo, v);
		}

		::LNPHFPJPOHO* __base_CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY___BASE_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Void __base_OnUpdate(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3, ::UnityEngine::AnimatorStateInfo& P4)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY___BASE_ONUPDATE_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIKINMAINCITY___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
