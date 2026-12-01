#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMMNEBIKCH.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/HBNHMGDDFNG.h"
#include "unitysdk/JEHEDPLLLCF.h"
#include "unitysdk/MoleMole/Config/SurfGameItemDataEntry.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/NLHPDODBBBK.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NCADIOKJGCI;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ItemDropEffectSetting; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_BATTLE_SIMPLEDROPITEMSUBSYSTEM_SIMPLEDROPITEM_GET_EFFECTPOSITION_OFFSET UNITYSDK_OFFSET(0x142B2E50)
#define MOLEMOLE_BATTLE_SIMPLEDROPITEMSUBSYSTEM_SIMPLEDROPITEM_ONBORNEFFECTCREATED_OFFSET UNITYSDK_OFFSET(0x142B32C0)
#define MOLEMOLE_BATTLE_SIMPLEDROPITEMSUBSYSTEM_SIMPLEDROPITEM_ONIDLEEFFECTCREATED_OFFSET UNITYSDK_OFFSET(0x142B3560)
#define MOLEMOLE_BATTLE_SIMPLEDROPITEMSUBSYSTEM_SIMPLEDROPITEM_RESET_OFFSET UNITYSDK_OFFSET(0x142B37D0)
#define MOLEMOLE_BATTLE_SIMPLEDROPITEMSUBSYSTEM_SIMPLEDROPITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x142B3120)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int SimpleDropItemSubSystem_SimpleDropItem_TypeDefinitionIndex = 52899;

	class SimpleDropItemSubSystem_SimpleDropItem : public ::System::Object
	{
	public:
		::MoleMole::Config::ItemDropEffectSetting* ItemDropSetting; // 0x10
		::UnityEngine::Transform* EffectAttachTrans; // 0x18
		::NCADIOKJGCI* ItemTemplateConfig; // 0x20
		::MoleMole::EntityHandle CachedPickerEntity; // 0x28
		::MoleMole::EntityHandle IdleEffect; // 0x38
		::MoleMole::EntityHandle BornEffect; // 0x48
		::UnityEngine::GameObject* ModelGo; // 0x58
		::MoleMole::GameplayTag PickerTag; // 0x60
		::UnityEngine::Collider* Collider; // 0x70
		::Foundation::AssetPath PrefabPath; // 0x78
		::System::Action_1<::MoleMole::Battle::Entity*>* OnBornEffectCreatedCallback; // 0x88
		::MoleMole::Config::SurfGameItemDataEntry SurfItemConfig; // 0x90
		::System::Action_1<::MoleMole::Battle::Entity*>* OnIdleEffectCreatedCallback; // 0xA8
		::UnityEngine::Transform* Transform; // 0xB0
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* Renderers; // 0xB8
		::UnityEngine::Rigidbody* Rigidbody; // 0xC0
		::System::Single JumpPower; // 0xC8
		::System::Single WaitForAutoPickUpTime; // 0xCC
		::System::Single BornEffectDuration; // 0xD0
		::System::Single ItemPickToTargetYOffset; // 0xD4
		::System::Single PickUpFlyTimer; // 0xD8
		::NLHPDODBBBK Stage; // 0xDC
		::System::Boolean ShouldUpdateLastMotionPosition; // 0xE0
		::System::Boolean IsBornEffectEnable; // 0xE1
		::System::Boolean HasColliderDefault; // 0xE2
		::System::Boolean IsReleased; // 0xE3
		::JEHEDPLLLCF DropEffect; // 0xE4
		::System::Single LerpPickUpDirSpeed; // 0xE8
		::UnityEngine::Vector3 Position; // 0xEC
		::UnityEngine::Vector3 LastMotionPosition; // 0xF8
		::System::Boolean HasSurfItemData; // 0x104
		::System::Boolean IsAutoRotateEnable; // 0x105
		::System::Byte _padding0[0x2];
		::System::Int32 ItemTemplateID; // 0x108
		::DBMMNEBIKCH DropSource; // 0x10C
		::UnityEngine::LayerMask GroundLayers; // 0x110
		::UnityEngine::Vector3 Forward; // 0x114
		::System::Single InitPickUpPower; // 0x120
		::System::Int32 HandleId; // 0x124
		::System::Single SqrMaxSpeedToPick; // 0x128
		::System::Single JumpRepeatDelayTime; // 0x12C
		::UnityEngine::Vector3 BornVelocity; // 0x130
		::System::Int32 ItemCount; // 0x13C
		::System::Single MotionPowerXZ; // 0x140
		::UnityEngine::Vector3 AutoPickMoveVelocity; // 0x144
		::System::Int32 SurfItemID; // 0x150
		::System::Boolean HasRegisterTrigger; // 0x154
		::System::Boolean IsLoaded; // 0x155
		::System::Boolean IsTargetYOffsetInited; // 0x156
		::System::Boolean Active; // 0x157
		::UnityEngine::Vector3 ModelForward; // 0x158
		::System::Single MotionGravity; // 0x164
		::System::Single ClampPower; // 0x168
		::System::Single JumpEndTime; // 0x16C
		::System::Single MotionEstLifeDuration; // 0x170
		::System::Single MotionTime; // 0x174
		::System::Boolean ColliderDefaultEnabled; // 0x178
		::System::Boolean EnterTriggerBounds; // 0x179
		::System::Boolean StartAutoPickUp; // 0x17A
		::System::Boolean OnGround; // 0x17B
		::UnityEngine::Vector3 VerticalVelocity; // 0x17C
		::UnityEngine::Vector3 MotionSpeed; // 0x188
		::System::Single WaitForAutoPickUpTimer; // 0x194
		::System::Single GroundDistance; // 0x198
		::System::Nullable_1<::System::Object*> ServerIndex; // 0x19C
		::System::Byte _padding1[0x4];
		::System::Single GravityMultiplier; // 0x1A8
		::System::Single VelocityY; // 0x1AC
		::UnityEngine::Bounds TriggerBounds; // 0x1B0
		::System::Single LastAirTime; // 0x1C8
		::System::Single MotionPowerY; // 0x1CC
		::HBNHMGDDFNG PickType; // 0x1D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SIMPLEDROPITEMSUBSYSTEM_SIMPLEDROPITEM__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_EffectPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SIMPLEDROPITEMSUBSYSTEM_SIMPLEDROPITEM_GET_EFFECTPOSITION_OFFSET))(this);
		}

		::System::Void OnBornEffectCreated(::MoleMole::Battle::Entity* effect)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SIMPLEDROPITEMSUBSYSTEM_SIMPLEDROPITEM_ONBORNEFFECTCREATED_OFFSET))(this, effect);
		}

		::System::Void OnIdleEffectCreated(::MoleMole::Battle::Entity* effect)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SIMPLEDROPITEMSUBSYSTEM_SIMPLEDROPITEM_ONIDLEEFFECTCREATED_OFFSET))(this, effect);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SIMPLEDROPITEMSUBSYSTEM_SIMPLEDROPITEM_RESET_OFFSET))(this);
		}
	};
}
