#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class GalleryCreatureTank_A9C25F7849C8D909;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define GALLERYCREATURETANK_APPLYDONATEDAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xCA73700)
#define GALLERYCREATURETANK_AWAKE_OFFSET UNITYSDK_OFFSET(0xCA75BE0)
#define GALLERYCREATURETANK_CHECKCREATUREREADY_OFFSET UNITYSDK_OFFSET(0xCA730F0)
#define GALLERYCREATURETANK_CHECKPENDINGREFRESHCREATURES_OFFSET UNITYSDK_OFFSET(0xCA76110)
#define GALLERYCREATURETANK_CLEARCREATUREOBJS_OFFSET UNITYSDK_OFFSET(0xCA75500)
#define GALLERYCREATURETANK_CREATESINGLECREATUREBYGUID_OFFSET UNITYSDK_OFFSET(0xCA72A60)
#define GALLERYCREATURETANK_GETCONFIGIDFROMGUID_OFFSET UNITYSDK_OFFSET(0xCA768D0)
#define GALLERYCREATURETANK_GETCREATUREENTITYBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xCA76580)
#define GALLERYCREATURETANK_GETCURRENTCREATUREGUIDS_OFFSET UNITYSDK_OFFSET(0xCA759E0)
#define GALLERYCREATURETANK_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCA74AC0)
#define GALLERYCREATURETANK_GET_GETINDEX_OFFSET UNITYSDK_OFFSET(0xCA75190)
#define GALLERYCREATURETANK_LOGCREATUREDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xCA73E20)
#define GALLERYCREATURETANK_ONCREATUREREFRESHED_OFFSET UNITYSDK_OFFSET(0xCA73B50)
#define GALLERYCREATURETANK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCA769C0)
#define GALLERYCREATURETANK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCA76400)
#define GALLERYCREATURETANK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCA72F70)
#define GALLERYCREATURETANK_OWNSCREATUREPOINT_OFFSET UNITYSDK_OFFSET(0xCA72CB0)
#define GALLERYCREATURETANK_REFRESHCREATURE_OFFSET UNITYSDK_OFFSET(0xCA757E0)
#define GALLERYCREATURETANK_REFRESHREADYCREATURE_OFFSET UNITYSDK_OFFSET(0xCA732D0)
#define GALLERYCREATURETANK_RELEASESPAWNDITHERS_OFFSET UNITYSDK_OFFSET(0xCA74C90)
#define GALLERYCREATURETANK_REMOVECREATUREBYGUID_OFFSET UNITYSDK_OFFSET(0xCA73C00)
#define GALLERYCREATURETANK_UPDATECREATURESBYGUIDS_OFFSET UNITYSDK_OFFSET(0xCA75C80)
#define GALLERYCREATURETANK_UPDATECREATURES_OFFSET UNITYSDK_OFFSET(0xCA73D80)
#define GALLERYCREATURETANK_UPDATE_OFFSET UNITYSDK_OFFSET(0xCA74B60)
#define GALLERYCREATURETANK__CTOR_OFFSET UNITYSDK_OFFSET(0xCA751A0)

inline static constexpr unsigned int GalleryCreatureTank_TypeDefinitionIndex = 1534;

class GalleryCreatureTank : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Single SpawnDitherHoldDuration; // 0x0
	// static const ::System::Single SpawnDitherFadeDuration; // 0x0
	::System::UInt32 TankId; // 0x20
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Object*>* creatures; // 0x28
	::System::UInt64 index; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>* creatureGroup; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* creatureDict; // 0x40
	::System::Boolean editorMode; // 0x48
	::System::Byte _padding1[0x7];
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::CreaturePointIndex>* _ownedCreaturePointIndices; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Boolean>* _toRemove; // 0x58
	::System::Collections::Generic::HashSet_1<::System::UInt64>* pendingRefreshCreatures; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Single>* _spawnDitherPending; // 0x68
	::System::Collections::Generic::HashSet_1<::System::UInt64>* _pendingSpawnDitherGuids; // 0x70
	::System::Collections::Generic::List_1<::System::UInt64>* _spawnDitherReleaseBuffer; // 0x78
	::System::Single checkInterval; // 0x80
	::System::Single nextCheckTime; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK__CTOR_OFFSET))(this);
	}

	::System::Void CreateSingleCreatureByGuid(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_CREATESINGLECREATUREBYGUID_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Boolean OwnsCreaturePoint(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_OWNSCREATUREPOINT_OFFSET))(this, F3F518CB37EE9D76);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_ONENABLE_OFFSET))(this);
	}

	::System::Boolean CheckCreatureReady(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_CHECKCREATUREREADY_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void RefreshReadyCreature(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_REFRESHREADYCREATURE_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void OnCreatureRefreshed(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_ONCREATUREREFRESHED_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void RemoveCreatureByGuid(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_REMOVECREATUREBYGUID_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void UpdateCreatures(::System::Collections::Generic::List_1<::System::UInt32>* B8C21C367D7C03A6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_UPDATECREATURES_OFFSET))(this, B8C21C367D7C03A6);
	}

	::System::Void LogCreatureDebugInfo(::System::Collections::Generic::List_1<::System::UInt64>* A8DBB1313A585819)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_LOGCREATUREDEBUGINFO_OFFSET))(this, A8DBB1313A585819);
	}

	::UnityEngine::Transform* GetTransform()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_GETTRANSFORM_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_UPDATE_OFFSET))(this);
	}

	::System::UInt64 get_GetIndex()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_GET_GETINDEX_OFFSET))(this);
	}

	::System::Void ClearCreatureObjs()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_CLEARCREATUREOBJS_OFFSET))(this);
	}

	::System::Void RefreshCreature(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_REFRESHCREATURE_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void ReleaseSpawnDithers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_RELEASESPAWNDITHERS_OFFSET))(this);
	}

	::System::Void ApplyDonatedAppearance(::GalleryCreatureTank_A9C25F7849C8D909* A4AF200095CA1F8E)
	{
		return ((::System::Void(*)(::PVOID, ::GalleryCreatureTank_A9C25F7849C8D909*))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_APPLYDONATEDAPPEARANCE_OFFSET))(this, A4AF200095CA1F8E);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* GetCurrentCreatureGuids()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_GETCURRENTCREATUREGUIDS_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_AWAKE_OFFSET))(this);
	}

	::System::Void UpdateCreaturesByGuids(::System::Collections::Generic::List_1<::System::UInt64>* A8DBB1313A585819)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_UPDATECREATURESBYGUIDS_OFFSET))(this, A8DBB1313A585819);
	}

	::System::Void CheckPendingRefreshCreatures()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_CHECKPENDINGREFRESHCREATURES_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_ONDISABLE_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity GetCreatureEntityByConfigId(::System::UInt32 A798D77589A1327C)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_GETCREATUREENTITYBYCONFIGID_OFFSET))(this, A798D77589A1327C);
	}

	::System::UInt32 GetConfigIdFromGuid(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_GETCONFIGIDFROMGUID_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_ONDESTROY_OFFSET))(this);
	}
};
