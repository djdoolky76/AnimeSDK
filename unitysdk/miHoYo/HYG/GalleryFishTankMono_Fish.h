#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePoint.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GalleryFishTankMono_Fish_FishAnimState.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class GalleryFishTankMono; }
namespace miHoYo::HYG { class GalleryFishTankMono_IFishBehavior; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_APPLYDONATEDLOOK_OFFSET UNITYSDK_OFFSET(0xC9D4780)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_DESTROYENTITY_OFFSET UNITYSDK_OFFSET(0xC9DCF30)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_FINDSPINETRANSFORM_OFFSET UNITYSDK_OFFSET(0xC9DD3C0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GETANIMNAMEFROMSTATE_OFFSET UNITYSDK_OFFSET(0xC9DBF80)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xC9DC180)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xC9DD000)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0xC9DD110)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xC9D29D0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xC9D96D0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_HANDLESTOPSTATE_OFFSET UNITYSDK_OFFSET(0xC9D9050)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_HASTAG_OFFSET UNITYSDK_OFFSET(0xC9DCE30)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_INITENTITY_OFFSET UNITYSDK_OFFSET(0xC9D0860)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_INITFISHBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xC9D0B60)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_ISANIMTAGPLAYING_OFFSET UNITYSDK_OFFSET(0xC9DCBC0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_PLAYANIMSTATEWITHCALLBACK_OFFSET UNITYSDK_OFFSET(0xC9DCAF0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_PLAYANIMSTATE_OFFSET UNITYSDK_OFFSET(0xC9DC680)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_PLAYANIM_1_OFFSET UNITYSDK_OFFSET(0xC9D5630)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_PLAYANIM_OFFSET UNITYSDK_OFFSET(0xC9DC7A0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_REMOVEOBJANDHANDLE_OFFSET UNITYSDK_OFFSET(0xC9D6210)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_SETFISHMOTION_OFFSET UNITYSDK_OFFSET(0xC9D3830)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_SETFISHSHOWBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xC9DC4C0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_SET_FORWARD_OFFSET UNITYSDK_OFFSET(0xC9DD340)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xC9D0EF0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xC9D9740)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_TICKISSTOP_OFFSET UNITYSDK_OFFSET(0xC9D2D00)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_TRYFINDSPINETRANSFORM_OFFSET UNITYSDK_OFFSET(0xC9DD010)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_UPDATEMOTIONBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xC9DBCA0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_UPDATEROTATEANIM_OFFSET UNITYSDK_OFFSET(0xC9D9790)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_UPDATESHOWBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xC9DBE10)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH__CTOR_OFFSET UNITYSDK_OFFSET(0xC9D06C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono_Fish_TypeDefinitionIndex = 15162;

	class GalleryFishTankMono_Fish : public ::System::Object
	{
	public:
		// static const ::System::Int32 stopThreshold = 0x5; // 0x0
		// static const ::System::Single diffThreshold; // 0x0
		::System::Collections::Generic::Queue_1<::UnityEngine::Vector3>* detailPath; // 0x10
		::miHoYo::HYG::GalleryFishTankMono_IFishBehavior* motionBehavior; // 0x18
		::UnityEngine::Transform* _spineTransform; // 0x20
		::miHoYo::HYG::GalleryFishTankMono_IFishBehavior* showBehavior; // 0x28
		::miHoYo::HYG::GalleryFishTankMono* tank; // 0x30
		::System::Collections::Generic::HashSet_1<::System::Object*>* canTurnState; // 0x38
		::System::Collections::Generic::Queue_1<::UnityEngine::Vector3>* targetPointPath; // 0x40
		::System::Single hitGlassCd; // 0x48
		::miHoYo::HYG::GalleryFishTankMono_Fish_FishAnimState currentAnimState; // 0x4C
		::System::Boolean useForGalleryHouse; // 0x50
		::System::Boolean isStop; // 0x51
		::System::Boolean _appliedColor; // 0x52
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 queueTail; // 0x54
		::UnityEngine::Vector3 targetPoint; // 0x60
		::System::Single hideCd; // 0x6C
		::UnityEngine::Quaternion lastFrameRotation; // 0x70
		::System::Boolean isHeadFish; // 0x80
		::System::Boolean forceStop; // 0x81
		::System::Byte _padding1[0x2];
		::System::UInt32 _appliedColorVariantId; // 0x84
		::System::UInt64 selfId; // 0x88
		::System::UInt64 followFishId; // 0x90
		::System::Single _spineYOffset; // 0x98
		::System::UInt32 configId; // 0x9C
		::System::Int32 moveRandomIndexRange; // 0xA0
		::System::Byte _padding2[0x4];
		::miHoYo::HYG::Entities::Entity _entity; // 0xA8
		::System::UInt64 currAnimGuid; // 0xB8
		::System::Single attractedByEntityCd; // 0xC0
		::System::Single _appliedSizeScale; // 0xC4
		::miHoYo::HYG::Entities::CreaturePoint creaturePoint; // 0xC8
		::System::Single idleCd; // 0x100
		::UnityEngine::Vector3 oldPosition; // 0x104
		::System::Single plusDiff; // 0x110
		::System::Single bubbleGap; // 0x114
		::System::Single currAnimMixedParam; // 0x118
		::System::Int32 stopCounter; // 0x11C
		::System::Single followOtherFishCd; // 0x120
		::System::Single flauntCd; // 0x124
		::System::Single targetAnimMixedParam; // 0x128
		::System::Single eatCd; // 0x12C
		::miHoYo::HYG::GameplayTags::GameplayTag animTag; // 0x130
		::System::Single bubbleCd; // 0x134

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH__CTOR_OFFSET))(this);
		}

		::System::Void TickIsStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_TICKISSTOP_OFFSET))(this);
		}

		static ::miHoYo::HYG::GameplayTags::GameplayTag GetAnimNameFromState(::miHoYo::HYG::GalleryFishTankMono_Fish_FishAnimState E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::miHoYo::HYG::GalleryFishTankMono_Fish_FishAnimState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GETANIMNAMEFROMSTATE_OFFSET))(E4A1E691C4AF0F81);
		}

		::System::String* GetDebugInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GETDEBUGINFO_OFFSET))(this);
		}

		::System::Void InitFishBehavior()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_INITFISHBEHAVIOR_OFFSET))(this);
		}

		::System::Void SetFishMotion(::miHoYo::HYG::GalleryFishTankMono_IFishBehavior* A25374302E4B1F48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_IFishBehavior*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_SETFISHMOTION_OFFSET))(this, A25374302E4B1F48);
		}

		::System::Void SetFishShowBehavior(::miHoYo::HYG::GalleryFishTankMono_IFishBehavior* A25374302E4B1F48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_IFishBehavior*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_SETFISHSHOWBEHAVIOR_OFFSET))(this, A25374302E4B1F48);
		}

		::System::Void UpdateMotionBehavior(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_UPDATEMOTIONBEHAVIOR_OFFSET))(this, E137857F053F828C);
		}

		::System::Void UpdateShowBehavior(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_UPDATESHOWBEHAVIOR_OFFSET))(this, E137857F053F828C);
		}

		::System::Void PlayAnimState(::miHoYo::HYG::GalleryFishTankMono_Fish_FishAnimState E4A1E691C4AF0F81, ::System::Nullable_1<::System::Object*> E204A716B762BB77)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish_FishAnimState, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_PLAYANIMSTATE_OFFSET))(this, E4A1E691C4AF0F81, E204A716B762BB77);
		}

		::System::Void PlayAnimStateWithCallback(::miHoYo::HYG::GalleryFishTankMono_Fish_FishAnimState E4A1E691C4AF0F81, ::System::Action* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish_FishAnimState, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_PLAYANIMSTATEWITHCALLBACK_OFFSET))(this, E4A1E691C4AF0F81, E75A9DFA70ED8BE3);
		}

		::System::Boolean IsAnimTagPlaying(::miHoYo::HYG::GameplayTags::GameplayTag A347ACE44B95EAEE)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_ISANIMTAGPLAYING_OFFSET))(this, A347ACE44B95EAEE);
		}

		::System::Void PlayAnim(::miHoYo::HYG::GameplayTags::GameplayTag A347ACE44B95EAEE, ::miHoYo::HYG::GameplayTags::GameplayTag A08907A63C03EF56)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_PLAYANIM_OFFSET))(this, A347ACE44B95EAEE, A08907A63C03EF56);
		}

		::System::Void PlayAnim_1(::miHoYo::HYG::GameplayTags::GameplayTag A347ACE44B95EAEE, ::System::Action* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_PLAYANIM_1_OFFSET))(this, A347ACE44B95EAEE, E75A9DFA70ED8BE3);
		}

		::System::Void HandleStopState(::System::Boolean EB8D1D74BD2A2B62, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_HANDLESTOPSTATE_OFFSET))(this, EB8D1D74BD2A2B62, AA42E5E4C6D1A694);
		}

		::System::Boolean HasTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_HASTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void UpdateRotateAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_UPDATEROTATEANIM_OFFSET))(this);
		}

		::System::Void RemoveObjAndHandle(::miHoYo::HYG::Entities::EntityManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_REMOVEOBJANDHANDLE_OFFSET))(this, E2A7541B53137C75);
		}

		::miHoYo::HYG::Entities::Entity get_Entity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GET_ENTITY_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_Position(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Quaternion get_Rotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GET_ROTATION_OFFSET))(this);
		}

		::System::Void set_Rotation(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_Forward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_GET_FORWARD_OFFSET))(this);
		}

		::System::Void set_Forward(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_SET_FORWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitEntity(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_INITENTITY_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void ApplyDonatedLook()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_APPLYDONATEDLOOK_OFFSET))(this);
		}

		::System::Void FindSpineTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_FINDSPINETRANSFORM_OFFSET))(this);
		}

		::System::Void TryFindSpineTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_TRYFINDSPINETRANSFORM_OFFSET))(this);
		}

		::System::Void DestroyEntity(::miHoYo::HYG::Entities::EntityManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH_DESTROYENTITY_OFFSET))(this, E2A7541B53137C75);
		}
	};
}
