#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneChangeColliderSize_CapsuleDirection.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneChangeColliderSize_ColliderType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_CHECKMATCHANDCLEARRECORD_OFFSET UNITYSDK_OFFSET(0x1332BD90)
#define MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x1332C220)
#define MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1332B890)
#define MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1332B1B0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1332B930)
#define MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_RECORDCOLLIDERSIZEINDEX_OFFSET UNITYSDK_OFFSET(0x1332B590)
#define MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x1332C2B0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE___BASE_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x1332C2C0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1332C390)
#define MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1332C450)
#define MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1332C500)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneChangeColliderSize_TypeDefinitionIndex = 44861;

	class AnimatorZoneChangeColliderSize : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::System::String* BlendCurveExit; // 0x50
		::System::String* ColliderName; // 0x58
		::System::String* BlendCurveEntry; // 0x60
		::System::Boolean EnableOverrideCenter; // 0x68
		::System::Byte _padding0[0x3];
		::System::Single OverrideColliderParam1; // 0x6C
		::System::Single BlendTimeEntry; // 0x70
		::System::Single OverrideColliderParam; // 0x74
		::MoleMole::Config::AnimatorZoneChangeColliderSize_ColliderType Collider; // 0x78
		::UnityEngine::Vector3 OverrideCenter; // 0x7C
		::System::Single OverrideColliderParam2; // 0x88
		::System::Single BlendTimeExit; // 0x8C
		::MoleMole::Config::AnimatorZoneChangeColliderSize_CapsuleDirection Direction; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE__CTOR_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnUpdate(::MoleMole::Battle::Entity* entity, ::System::Single deltaTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single animNormalizedTime, ::UnityEngine::AnimatorStateInfo& curStateInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_ONUPDATE_OFFSET))(this, entity, deltaTime, zoneInfo, animNormalizedTime, curStateInfo);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::LNPHFPJPOHO* CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Boolean RecordColliderSizeIndex(::MoleMole::Battle::Entity* entity, ::MoleMole::Config::AnimatorZoneChangeColliderSize_ColliderType colliderType, ::System::String* colName, ::System::Int32 recordIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Config::AnimatorZoneChangeColliderSize_ColliderType, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_RECORDCOLLIDERSIZEINDEX_OFFSET))(this, entity, colliderType, colName, recordIndex);
		}

		::System::Boolean CheckMatchAndClearRecord(::MoleMole::Battle::Entity* entity, ::MoleMole::Config::AnimatorZoneChangeColliderSize_ColliderType colliderType, ::System::String* colName, ::System::Int32 recordIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Config::AnimatorZoneChangeColliderSize_ColliderType, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE_CHECKMATCHANDCLEARRECORD_OFFSET))(this, entity, colliderType, colName, recordIndex);
		}

		::LNPHFPJPOHO* __base_CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE___BASE_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Void __base_OnUpdate(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3, ::UnityEngine::AnimatorStateInfo& P4)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE___BASE_ONUPDATE_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHANGECOLLIDERSIZE___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
