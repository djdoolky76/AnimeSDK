#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_5.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePoint.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ContainerShape.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class F0A948F5996A7C2C;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class FishTankExtendArea; }
namespace miHoYo::HYG { class GalleryFishTankMono_Fish; }
namespace miHoYo::HYG { class GalleryFishTankMono_IFishBehavior; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_GALLERYFISHTANKMONO_ADDFISHBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xC9D02D0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ADDFISH_OFFSET UNITYSDK_OFFSET(0xC9D71F0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_AREVECTORSAPPROXIMATELYEQUAL_OFFSET UNITYSDK_OFFSET(0xC9D33E0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ATTRACTEDBYPLAYERENTITY_OFFSET UNITYSDK_OFFSET(0xC9D2E80)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_CALCULATEMAXPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0xC9CF460)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_CLEARFISHOBJS_OFFSET UNITYSDK_OFFSET(0xC9CFF80)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_CREATEGALLERYFISHENTITY_OFFSET UNITYSDK_OFFSET(0xC9D9EC0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_DRAWCAPSULEGIZMO_OFFSET UNITYSDK_OFFSET(0xC9D20D0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FINDCHILDWITHMATCHINGSUFFIX_OFFSET UNITYSDK_OFFSET(0xC9DA490)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FINDCREATUREPOINTINTANK_OFFSET UNITYSDK_OFFSET(0xC9DB7A0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GALLERYTICK_OFFSET UNITYSDK_OFFSET(0xC9D5DF0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GENERATEAVAILABLEPOINTS_OFFSET UNITYSDK_OFFSET(0xC9CE620)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GENERATECATMULLROMSPLINE_OFFSET UNITYSDK_OFFSET(0xC9D9220)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GENERATEFISHOBJ_OFFSET UNITYSDK_OFFSET(0xC9D5BA0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GENERATERANDOMPOINTINCONTAINER_OFFSET UNITYSDK_OFFSET(0xC9CF5A0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GETCREATUREENTITYBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xC9CDCC0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GETGAMEOBJECTFULLPATH_OFFSET UNITYSDK_OFFSET(0xC9CDA20)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GETHEADFISH_OFFSET UNITYSDK_OFFSET(0xC9D70A0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GETNEARESTFISHID_OFFSET UNITYSDK_OFFSET(0xC9D3510)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GETPLAYERPOS_OFFSET UNITYSDK_OFFSET(0xC9D5310)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GETRANDOMAVAILABLEPOINT_1_OFFSET UNITYSDK_OFFSET(0xC9CF350)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GETRANDOMAVAILABLEPOINT_2_OFFSET UNITYSDK_OFFSET(0xC9DAE10)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GETRANDOMAVAILABLEPOINT_OFFSET UNITYSDK_OFFSET(0xC9CDE30)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GETRANDOMFROMVECTOR2_OFFSET UNITYSDK_OFFSET(0xC9D6160)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GETTIME_OFFSET UNITYSDK_OFFSET(0xC9CD980)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xC9DB700)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_GET_GETINDEX_OFFSET UNITYSDK_OFFSET(0xC9D0840)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_INVERSETRANSFORMPOINTWITHOUTSCALE_OFFSET UNITYSDK_OFFSET(0xC9D4D40)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ISPATHCLEAR_OFFSET UNITYSDK_OFFSET(0xC9D9C20)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ISPOINTINSIDECONTAINER_OFFSET UNITYSDK_OFFSET(0xC9D5F20)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ISPOINTINSIDECUBE_OFFSET UNITYSDK_OFFSET(0xC9D4BE0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ISPOINTINSIDECYLINDER_OFFSET UNITYSDK_OFFSET(0xC9D9D60)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ISPOINTINSIDESPHERE_OFFSET UNITYSDK_OFFSET(0xC9DA090)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ISPOINTVALID_OFFSET UNITYSDK_OFFSET(0xC9CFCB0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ISSEGMENTCLEAR_OFFSET UNITYSDK_OFFSET(0xC9CD550)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC9CFEC0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC9D3B90)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xC9D1040)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC9D5050)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_PLAYANIMATIONFORALLFISH_OFFSET UNITYSDK_OFFSET(0xC9D5450)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_REFRESHCREATURE_OFFSET UNITYSDK_OFFSET(0xC9DA3F0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_REGENERATEFISHPATH_OFFSET UNITYSDK_OFFSET(0xC9D6430)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_REMOVEFISHBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xC9D4540)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_SETALLFISHMOTIONSTATE_OFFSET UNITYSDK_OFFSET(0xC9D39F0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_SETCONTAINERSIZE_OFFSET UNITYSDK_OFFSET(0xC9D2030)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_SETGALLERYTANKTICK_OFFSET UNITYSDK_OFFSET(0xC9D3DD0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_SIMULATEFISHOBJS_OFFSET UNITYSDK_OFFSET(0xC9D74E0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_STARTSIMULATION_OFFSET UNITYSDK_OFFSET(0xC9D5AF0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_STOPSIMULATION_OFFSET UNITYSDK_OFFSET(0xC9D6380)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_TICKISSTOP_OFFSET UNITYSDK_OFFSET(0xC9D2B60)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_TRANSFORMPOINTWITHOUTSCALE_OFFSET UNITYSDK_OFFSET(0xC9CF990)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATECREATURESBYGUIDS_OFFSET UNITYSDK_OFFSET(0xC9DA290)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATECREATURES_1_OFFSET UNITYSDK_OFFSET(0xC9D5250)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATECREATURES_OFFSET UNITYSDK_OFFSET(0xC9D4050)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATEFISHCONFIGIDS_OFFSET UNITYSDK_OFFSET(0xC9DA330)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATEFISHMOTION_OFFSET UNITYSDK_OFFSET(0xC9D7320)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATEFISHPATH_OFFSET UNITYSDK_OFFSET(0xC9D6520)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATE_OFFSET UNITYSDK_OFFSET(0xC9DA1C0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO__CCTOR_OFFSET UNITYSDK_OFFSET(0xC9DA8F0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xC9DAA30)
#define MIHOYO_HYG_GALLERYFISHTANKMONO__ONENABLE_B__97_0_OFFSET UNITYSDK_OFFSET(0xC9D57F0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO__SETGALLERYTANKTICK_B__48_0_OFFSET UNITYSDK_OFFSET(0xC9DA3E0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO__SETGALLERYTANKTICK_B__48_1_OFFSET UNITYSDK_OFFSET(0xC9D7310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono_TypeDefinitionIndex = 15181;

	class GalleryFishTankMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePoint>** StaticGet__pointQueryBuffer()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePoint>**)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0xFED8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet__validIndexBuffer()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0xFEE0, 2);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_TurnRightAnimTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0x8D2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_IdleAnimTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0x8D30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_TurnLeftAnimTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0x8D34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_InflateAnimTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0x8D38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_BumpAnimTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0x8D3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_SwimToPlayerAnimTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0x8D40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_FlauntLoopAnimTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0x8D44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_SwimAnimTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0x8D48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_FlauntEndAnimTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0x8D4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_FlauntStartAnimTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_TypeDefinitionIndex)->GetStaticField(0x8D50, 1);
		}
		// static const ::System::Int32 MAX_ATTEMPTS = 0x64; // 0x0
		// static const ::System::Single MaxTimeGap; // 0x0
		::System::UInt32 FishTankId; // 0x20
		::System::Int32 FishObjCount; // 0x24
		::miHoYo::HYG::ContainerShape containerShape; // 0x28
		::UnityEngine::Vector3 containerSize; // 0x2C
		::System::Single smoothness; // 0x38
		::System::Single speed; // 0x3C
		::System::Single minSpeedFactor; // 0x40
		::System::Single maxSpeedFactor; // 0x44
		::System::Boolean drawGizmos1; // 0x48
		::System::Boolean drawGizmos2; // 0x49
		::System::Boolean drawGizmos3; // 0x4A
		::System::Boolean drawGizmos4; // 0x4B
		::System::Single followRadius; // 0x4C
		::System::Single rotationSpeed; // 0x50
		::System::Single fishScale; // 0x54
		::System::Single pointCheckRadius; // 0x58
		::System::Single _pointCheckRadius; // 0x5C
		::System::Single randomPosRadius; // 0x60
		::System::Int32 maxPointCountPerUnit; // 0x64
		::System::Single attemptsTime; // 0x68
		::System::Single CapsuleDebugRayTime; // 0x6C
		::System::Boolean ignoreCol; // 0x70
		::System::Boolean useForGalleryHouse; // 0x71
		::System::Boolean FishEatFoodTest; // 0x72
		::System::Byte _padding0[0x1];
		::System::Single FishTurnThreshold; // 0x74
		::System::Single FishTurnThreshold2; // 0x78
		::System::Boolean AutoAwake; // 0x7C
		::System::Byte _padding1[0x3];
		::System::Collections::Generic::List_1<::System::Object*>* fishes; // 0x80
		::System::Boolean isSimulating; // 0x88
		::System::Byte _padding2[0x7];
		::System::Collections::Generic::List_1<::System::UInt32>* fishConfigIds; // 0x90
		::F0A948F5996A7C2C* _tickController; // 0x98
		::System::UInt64 attractedByPlayerFishId; // 0xA0
		::System::Single attractedByPlayerCd; // 0xA8
		::System::Int32 LayerMask; // 0xAC
		::System::UInt64 index; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>* fishGroup; // 0xB8
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* _fishDict; // 0xC0
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _availablePoints; // 0xC8
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _cachedPointsWithinDistance; // 0xD0
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _cachedControlPoints; // 0xD8
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _cachedSplinePoints; // 0xE0
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankExtendArea*>* _extendAreas; // 0xE8
		::Il2CppArray<::UnityEngine::Collider*>* _results; // 0xF0
		::miHoYo::HYG::GameSceneAccessor _sceneAccessor; // 0xF8
		::miHoYo::HYG::Entities::EntityManager* _entityManager; // 0x100
		::System::Boolean editorMode; // 0x108
		::System::Byte _padding3[0x3];
		::System::Single TimeGap; // 0x10C
		::System::Collections::Generic::List_1<::System::ValueTuple_5<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Single>>* capsuleDebugInfo; // 0x110
		::System::UInt32 loadingConfigId; // 0x118
		::System::UInt32 usingHandle; // 0x11C
		::System::UInt32 oldHandle; // 0x120

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSegmentClear(::UnityEngine::Vector3 E4F2735CFD95E913, ::UnityEngine::Vector3 AABE2BB0F0155BBA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ISSEGMENTCLEAR_OFFSET))(this, E4F2735CFD95E913, AABE2BB0F0155BBA);
		}

		::System::String* GetGameObjectFullPath(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GETGAMEOBJECTFULLPATH_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::Entities::Entity GetCreatureEntityByConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GETCREATUREENTITYBYCONFIGID_OFFSET))(this, A798D77589A1327C);
		}

		::UnityEngine::Vector3 GetRandomAvailablePoint(::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Single A453DE69E2E8AC28, ::System::Int32 F7B35EF46DF0111D)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GETRANDOMAVAILABLEPOINT_OFFSET))(this, AF78CCBDE604A425, A453DE69E2E8AC28, F7B35EF46DF0111D);
		}

		::System::Void GenerateAvailablePoints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GENERATEAVAILABLEPOINTS_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ONDESTROY_OFFSET))(this);
		}

		::System::Void AddFishByConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ADDFISHBYCONFIGID_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void TickIsStop(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_TICKISSTOP_OFFSET))(this, E137857F053F828C);
		}

		::System::Void AttractedByPlayerEntity(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ATTRACTEDBYPLAYERENTITY_OFFSET))(this, E137857F053F828C);
		}

		::UnityEngine::Vector3 GetRandomAvailablePoint_1()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GETRANDOMAVAILABLEPOINT_1_OFFSET))(this);
		}

		::System::Void SetAllFishMotionState(::miHoYo::HYG::GalleryFishTankMono_IFishBehavior* A25374302E4B1F48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_IFishBehavior*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_SETALLFISHMOTIONSTATE_OFFSET))(this, A25374302E4B1F48);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ONDISABLE_OFFSET))(this);
		}

		::System::Void UpdateCreatures(::System::Collections::Generic::List_1<::System::UInt32>* BE4944916C9191A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATECREATURES_OFFSET))(this, BE4944916C9191A2);
		}

		::System::Boolean IsPointInsideCube(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ISPOINTINSIDECUBE_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ONENABLE_OFFSET))(this);
		}

		::System::Void UpdateCreatures_1(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATECREATURES_1_OFFSET))(this, A798D77589A1327C);
		}

		static ::UnityEngine::Vector3 GetPlayerPos()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GETPLAYERPOS_OFFSET))();
		}

		::System::Void PlayAnimationForAllFish(::miHoYo::HYG::GameplayTags::GameplayTag AD47DE38CBFFE427)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_PLAYANIMATIONFORALLFISH_OFFSET))(this, AD47DE38CBFFE427);
		}

		::UnityEngine::Vector3 TransformPointWithoutScale(::UnityEngine::Transform* EF1114F27FBADECC, ::UnityEngine::Vector3 A2FAC329415EAD67)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_TRANSFORMPOINTWITHOUTSCALE_OFFSET))(this, EF1114F27FBADECC, A2FAC329415EAD67);
		}

		::System::Boolean AreVectorsApproximatelyEqual(::UnityEngine::Vector3 A718FDDE4D3BD62B, ::UnityEngine::Vector3 B252C70A3367EFB3, ::System::Single E77ADE9303EA38A5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_AREVECTORSAPPROXIMATELYEQUAL_OFFSET))(this, A718FDDE4D3BD62B, B252C70A3367EFB3, E77ADE9303EA38A5);
		}

		::UnityEngine::Vector3 InverseTransformPointWithoutScale(::UnityEngine::Transform* EF1114F27FBADECC, ::UnityEngine::Vector3 FBF52C6C55151B2D)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_INVERSETRANSFORMPOINTWITHOUTSCALE_OFFSET))(this, EF1114F27FBADECC, FBF52C6C55151B2D);
		}

		::System::Void _OnEnable_b__97_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO__ONENABLE_B__97_0_OFFSET))(this);
		}

		::System::Void StartSimulation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_STARTSIMULATION_OFFSET))(this);
		}

		::System::Void GenerateFishObj()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GENERATEFISHOBJ_OFFSET))(this);
		}

		::System::Void DrawCapsuleGizmo(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_DRAWCAPSULEGIZMO_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, AD4685B9D31C01D3);
		}

		::System::Void GalleryTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GALLERYTICK_OFFSET))(this);
		}

		::UnityEngine::Vector3 GenerateRandomPointInContainer()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GENERATERANDOMPOINTINCONTAINER_OFFSET))(this);
		}

		static ::System::Single GetRandomFromVector2(::UnityEngine::Vector2 BF1C6858B478F541)
		{
			return ((::System::Single(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GETRANDOMFROMVECTOR2_OFFSET))(BF1C6858B478F541);
		}

		::System::Void ClearFishObjs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_CLEARFISHOBJS_OFFSET))(this);
		}

		::System::Void RegenerateFishPath(::miHoYo::HYG::GalleryFishTankMono_Fish* A249A05F15788902)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_REGENERATEFISHPATH_OFFSET))(this, A249A05F15788902);
		}

		::miHoYo::HYG::GalleryFishTankMono_Fish* GetHeadFish(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::GalleryFishTankMono_Fish*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GETHEADFISH_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void AddFish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ADDFISH_OFFSET))(this);
		}

		::System::Void SetContainerSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_SETCONTAINERSIZE_OFFSET))(this);
		}

		::System::Void _SetGalleryTankTick_b__48_1(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO__SETGALLERYTANKTICK_B__48_1_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void SimulateFishObjs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_SIMULATEFISHOBJS_OFFSET))(this);
		}

		::System::Boolean IsPathClear(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A73673CEA1F7D31D, ::miHoYo::HYG::GalleryFishTankMono_Fish* A249A05F15788902)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::miHoYo::HYG::GalleryFishTankMono_Fish*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ISPATHCLEAR_OFFSET))(this, A73673CEA1F7D31D, A249A05F15788902);
		}

		::System::Single GetTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GETTIME_OFFSET))(this);
		}

		::System::Boolean IsPointInsideCylinder(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ISPOINTINSIDECYLINDER_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::Entities::Entity CreateGalleryFishEntity(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_CREATEGALLERYFISHENTITY_OFFSET))(this, A798D77589A1327C);
		}

		::System::Boolean IsPointInsideContainer(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ISPOINTINSIDECONTAINER_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Void GenerateCatmullRomSpline(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FC2750BC7860D7F5, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* AECDD33A2EEE3A12, ::System::Boolean BA4E6998D20BB5E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GENERATECATMULLROMSPLINE_OFFSET))(this, FC2750BC7860D7F5, AECDD33A2EEE3A12, BA4E6998D20BB5E9);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATE_OFFSET))(this);
		}

		::System::Void UpdateCreaturesByGuids(::System::Collections::Generic::List_1<::System::UInt64>* B8C21C367D7C03A6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATECREATURESBYGUIDS_OFFSET))(this, B8C21C367D7C03A6);
		}

		::System::Void UpdateFishConfigIds(::System::Collections::Generic::List_1<::System::UInt32>* B8C21C367D7C03A6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATEFISHCONFIGIDS_OFFSET))(this, B8C21C367D7C03A6);
		}

		::System::Boolean IsPointInsideSphere(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ISPOINTINSIDESPHERE_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Void _SetGalleryTankTick_b__48_0(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO__SETGALLERYTANKTICK_B__48_0_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void RefreshCreature(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_REFRESHCREATURE_OFFSET))(this, FACD45542242DFC4);
		}

		static ::UnityEngine::Transform* FindChildWithMatchingSuffix(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* B03A2CA4485736E4)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FINDCHILDWITHMATCHINGSUFFIX_OFFSET))(EF161BAA3C9EB0E2, B03A2CA4485736E4);
		}

		::System::Void SetGalleryTankTick(::System::Boolean AF704322B032D1E8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_SETGALLERYTANKTICK_OFFSET))(this, AF704322B032D1E8);
		}

		::System::UInt64 get_GetIndex()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GET_GETINDEX_OFFSET))(this);
		}

		::System::Void RemoveFishByConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_REMOVEFISHBYCONFIGID_OFFSET))(this, A798D77589A1327C);
		}

		::System::Int32 CalculateMaxPointCount(::System::Single FA54CCDFDDF04F2B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_CALCULATEMAXPOINTCOUNT_OFFSET))(this, FA54CCDFDDF04F2B);
		}

		::UnityEngine::Vector3 GetRandomAvailablePoint_2(::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Single A453DE69E2E8AC28, ::UnityEngine::Vector3 A729875DF9D84702, ::System::Int32 E82EB4B301687A08)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GETRANDOMAVAILABLEPOINT_2_OFFSET))(this, AF78CCBDE604A425, A453DE69E2E8AC28, A729875DF9D84702, E82EB4B301687A08);
		}

		::UnityEngine::Transform* GetTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GETTRANSFORM_OFFSET))(this);
		}

		::System::Boolean FindCreaturePointInTank(::miHoYo::HYG::Entities::CreaturePointType A613FAB461601C67, ::miHoYo::HYG::Entities::CreaturePoint& BCB26BA6196CD121)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointType, ::miHoYo::HYG::Entities::CreaturePoint&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FINDCREATUREPOINTINTANK_OFFSET))(this, A613FAB461601C67, BCB26BA6196CD121);
		}

		::System::UInt64 GetNearestFishId(::UnityEngine::Vector3 F3E6E94BC8818AC9, ::miHoYo::HYG::GalleryFishTankMono_IFishBehavior* E92A86C70427BB10, ::miHoYo::HYG::GalleryFishTankMono_IFishBehavior* BF377640450209AF, ::System::Boolean E4213881C2278726, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Func_2<::System::Object*, ::System::Boolean>* B276278FC8668F79)
		{
			return ((::System::UInt64(*)(::PVOID, ::UnityEngine::Vector3, ::miHoYo::HYG::GalleryFishTankMono_IFishBehavior*, ::miHoYo::HYG::GalleryFishTankMono_IFishBehavior*, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Func_2<::System::Object*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_GETNEARESTFISHID_OFFSET))(this, F3E6E94BC8818AC9, E92A86C70427BB10, BF377640450209AF, E4213881C2278726, AF861BD530DB4C30, B276278FC8668F79);
		}

		::System::Void UpdateFishMotion(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATEFISHMOTION_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void UpdateFishPath(::miHoYo::HYG::GalleryFishTankMono_Fish* A249A05F15788902)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_UPDATEFISHPATH_OFFSET))(this, A249A05F15788902);
		}

		::System::Boolean IsPointValid(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_ISPOINTVALID_OFFSET))(this, F9EF1CDB5AE4F0DF, AD4685B9D31C01D3);
		}

		::System::Void StopSimulation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_STOPSIMULATION_OFFSET))(this);
		}
	};
}
