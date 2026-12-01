#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigEntityFilter.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace UnityEngine { class CapsuleCollider; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_CONTAINSBLOCKCOLLIDER_1_OFFSET UNITYSDK_OFFSET(0x1452FAB0)
#define MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_CONTAINSBLOCKCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1452F9E0)
#define MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_GETCAPSULEWORLDDATA_OFFSET UNITYSDK_OFFSET(0x1452F440)
#define MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_ISIGNOREDCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1452FC30)
#define MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_TAGSCHECK_OFFSET UNITYSDK_OFFSET(0x1452FEF0)
#define MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_VALUEPASS_OFFSET UNITYSDK_OFFSET(0x1452E9B0)
#define MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x14530080)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityCapsuleSweepBlockFilter_TypeDefinitionIndex = 41848;

	class ConfigEntityCapsuleSweepBlockFilter : public ::MoleMole::Config::ConfigEntityFilter
	{
	public:
		// static const ::System::Int32 HitBufferSize = 0x10; // 0x0
		::UnityEngine::LayerMask FilterLayerMask; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::String*>* tags; // 0x20
		::System::Boolean useLockBoneAsTarget; // 0x28
		::System::Boolean horizontalOnly; // 0x29
		::System::Byte _padding1[0x2];
		::System::Single stopDistance; // 0x2C
		::System::Single radiusScale; // 0x30
		::System::Boolean ignoreTargetCollider; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean ValuePass(::MoleMole::Battle::Entity* owner, ::MoleMole::Battle::Entity* target, ::MoleMole::Battle::Entity* abilityTargettingSelf, ::MoleMole::Battle::Entity* abilityTargettingTarget, ::MoleMole::Battle::Entity* abilityTargettingCaster, ::MoleMole::Battle::Entity* abilityTargettingOther)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_VALUEPASS_OFFSET))(this, owner, target, abilityTargettingSelf, abilityTargettingTarget, abilityTargettingCaster, abilityTargettingOther);
		}

		::System::Boolean ContainsBlockCollider(::MoleMole::Battle::Entity* owner, ::MoleMole::Battle::Entity* target, ::Il2CppArray<::UnityEngine::Collider*>* colliders, ::System::Int32 colliderCount)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_CONTAINSBLOCKCOLLIDER_OFFSET))(this, owner, target, colliders, colliderCount);
		}

		::System::Boolean ContainsBlockCollider_1(::MoleMole::Battle::Entity* owner, ::MoleMole::Battle::Entity* target, ::Il2CppArray<::UnityEngine::RaycastHit>* hits, ::System::Int32 hitCount)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_CONTAINSBLOCKCOLLIDER_1_OFFSET))(this, owner, target, hits, hitCount);
		}

		::System::Boolean IsIgnoredCollider(::MoleMole::Battle::Entity* owner, ::MoleMole::Battle::Entity* target, ::UnityEngine::Collider* collider)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_ISIGNOREDCOLLIDER_OFFSET))(this, owner, target, collider);
		}

		::System::Boolean TagsCheck(::UnityEngine::GameObject* colliderGo)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_TAGSCHECK_OFFSET))(this, colliderGo);
		}

		static ::System::Void GetCapsuleWorldData(::UnityEngine::CapsuleCollider* capsuleCollider, ::UnityEngine::Vector3& point0, ::UnityEngine::Vector3& point1, ::System::Single& radius)
		{
			return ((::System::Void(*)(::UnityEngine::CapsuleCollider*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCAPSULESWEEPBLOCKFILTER_GETCAPSULEWORLDDATA_OFFSET))(capsuleCollider, point0, point1, radius);
		}
	};
}
