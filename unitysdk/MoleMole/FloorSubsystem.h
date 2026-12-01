#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAHNLCMPBHM_2.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/NKCAENHCFNP.h"
#include "unitysdk/NLNDHCIGEHM.h"
#include "unitysdk/Foundation/ViewObject/SuiteInfo.h"

class AHPHGJCLHDJ;
class BLFCBCJDDBF;
class EEDKBBELBEL;
class GNCDIBBJDDP;
class IHGKNDGDNDG;
class KCOCBKKEBBC;
class NHIGLKCBJAG;
class OJPPOFJODDM;
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole { class FloorSubsystem_FGamePlayTagSupport; }
namespace MoleMole { class MonoTriggerEventDispatcher; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
template <typename T1, typename T2> class HHHHBHBLFHH_2;

#define MOLEMOLE_FLOORSUBSYSTEM_ADDDYNAMICCONFIGTRIGGER_OFFSET UNITYSDK_OFFSET(0x12A7D160)
#define MOLEMOLE_FLOORSUBSYSTEM_CLEARALLGAMEPLAYTAGCACHE_OFFSET UNITYSDK_OFFSET(0x12A7F930)
#define MOLEMOLE_FLOORSUBSYSTEM_CLEARGAMEPLAYTAGCACHE_1_OFFSET UNITYSDK_OFFSET(0x12A7F6F0)
#define MOLEMOLE_FLOORSUBSYSTEM_CLEARGAMEPLAYTAGCACHE_OFFSET UNITYSDK_OFFSET(0x12A7F640)
#define MOLEMOLE_FLOORSUBSYSTEM_CREATECURVYSPLINE_OFFSET UNITYSDK_OFFSET(0x12A7C070)
#define MOLEMOLE_FLOORSUBSYSTEM_CREATETRIGGEREVENTDISPATCHER_OFFSET UNITYSDK_OFFSET(0x12A7AE30)
#define MOLEMOLE_FLOORSUBSYSTEM_GETCONFIGTRIGGER_1_OFFSET UNITYSDK_OFFSET(0x12A7B400)
#define MOLEMOLE_FLOORSUBSYSTEM_GETCONFIGTRIGGER_OFFSET UNITYSDK_OFFSET(0x12A7B5F0)
#define MOLEMOLE_FLOORSUBSYSTEM_GETGAMEPLAYTAGSFROMCONFIG_OFFSET UNITYSDK_OFFSET(0x12A7E1B0)
#define MOLEMOLE_FLOORSUBSYSTEM_GETSPLINESBYGAMEPLAYTAG_1_OFFSET UNITYSDK_OFFSET(0x12A7F3E0)
#define MOLEMOLE_FLOORSUBSYSTEM_GETSPLINESBYGAMEPLAYTAG_OFFSET UNITYSDK_OFFSET(0x12A7EB20)
#define MOLEMOLE_FLOORSUBSYSTEM_GETVIEWOBJECTSBYSPLINE_OFFSET UNITYSDK_OFFSET(0x12A7DC00)
#define MOLEMOLE_FLOORSUBSYSTEM_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0x12A7D790)
#define MOLEMOLE_FLOORSUBSYSTEM_GET_FLOORUSAGE_OFFSET UNITYSDK_OFFSET(0x12A7D7A0)
#define MOLEMOLE_FLOORSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x12A7A310)
#define MOLEMOLE_FLOORSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x12A7A980)
#define MOLEMOLE_FLOORSUBSYSTEM_ONSECTIONSWITCHED_OFFSET UNITYSDK_OFFSET(0x12A7FEF0)
#define MOLEMOLE_FLOORSUBSYSTEM_ONSPLINEADDED_OFFSET UNITYSDK_OFFSET(0x12A7C8C0)
#define MOLEMOLE_FLOORSUBSYSTEM_ONSPLINEDISPOSED_OFFSET UNITYSDK_OFFSET(0x12A7E210)
#define MOLEMOLE_FLOORSUBSYSTEM_RECORDVIEWOBJECTFROMSPLINE_OFFSET UNITYSDK_OFFSET(0x12A7BC20)
#define MOLEMOLE_FLOORSUBSYSTEM_REMOVEVIEWOBJECTFROMSPLINE_OFFSET UNITYSDK_OFFSET(0x12A7DE50)
#define MOLEMOLE_FLOORSUBSYSTEM_REQUESTSPLINE_1_OFFSET UNITYSDK_OFFSET(0x12A7B8B0)
#define MOLEMOLE_FLOORSUBSYSTEM_REQUESTSPLINE_OFFSET UNITYSDK_OFFSET(0x12A7B800)
#define MOLEMOLE_FLOORSUBSYSTEM_REQUEST_1_OFFSET UNITYSDK_OFFSET(0x12A7AFB0)
#define MOLEMOLE_FLOORSUBSYSTEM_REQUEST_OFFSET UNITYSDK_OFFSET(0x12A7AC20)
#define MOLEMOLE_FLOORSUBSYSTEM_SETFLOORID_OFFSET UNITYSDK_OFFSET(0x12A7E120)
#define MOLEMOLE_FLOORSUBSYSTEM_TRYGETCONFIGBATTLEREGION_1_OFFSET UNITYSDK_OFFSET(0x12A7A080)
#define MOLEMOLE_FLOORSUBSYSTEM_TRYGETCONFIGBATTLEREGION_OFFSET UNITYSDK_OFFSET(0x12A79EF0)
#define MOLEMOLE_FLOORSUBSYSTEM_TRYGETCONFIGPOINT_OFFSET UNITYSDK_OFFSET(0x12A7D7B0)
#define MOLEMOLE_FLOORSUBSYSTEM_TRYGETCONFIGSPLINE_OFFSET UNITYSDK_OFFSET(0x12A7BE40)
#define MOLEMOLE_FLOORSUBSYSTEM_TRYGETSPLINEKEY_OFFSET UNITYSDK_OFFSET(0x12A7D9E0)
#define MOLEMOLE_FLOORSUBSYSTEM_TRYGETSPLINE_OFFSET UNITYSDK_OFFSET(0x12A7D0B0)
#define MOLEMOLE_FLOORSUBSYSTEM_UNLOADTRIGGERDISPATCHERBYSUITEINFO_OFFSET UNITYSDK_OFFSET(0x12A7FC20)
#define MOLEMOLE_FLOORSUBSYSTEM_UPDATETRIGGERDISPATCHERBYSUITEINFO_OFFSET UNITYSDK_OFFSET(0x12A7F9D0)
#define MOLEMOLE_FLOORSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A800B0)
#define MOLEMOLE_FLOORSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x12A80090)
#define MOLEMOLE_FLOORSUBSYSTEM__ONAWAKE_B__1_1_OFFSET UNITYSDK_OFFSET(0x12A80140)
#define MOLEMOLE_FLOORSUBSYSTEM__ONSPLINEADDED_B__37_0_OFFSET UNITYSDK_OFFSET(0x12A803F0)
#define MOLEMOLE_FLOORSUBSYSTEM__ONSPLINEDISPOSED_B__38_0_OFFSET UNITYSDK_OFFSET(0x12A80530)
#define MOLEMOLE_FLOORSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x12A80650)
#define MOLEMOLE_FLOORSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x12A806E0)

namespace MoleMole
{
	inline static constexpr unsigned int FloorSubsystem_TypeDefinitionIndex = 64792;

	class FloorSubsystem
	{
	public:
		static ::EEDKBBELBEL** StaticGet_actorAbility()
		{
			return (::EEDKBBELBEL**)Il2CppClass::FromTypeDefinitionIndex(FloorSubsystem_TypeDefinitionIndex)->GetStaticField(0x3BAC0);
		}
		::System::Collections::Generic::Dictionary_2<::FluffyUnderware::Curvy::CurvySpline*, ::FAHNLCMPBHM_2<::System::UInt32, ::System::String*>>* m_Spline2Key; // 0x10
		::System::Collections::Generic::List_1<::FluffyUnderware::Curvy::CurvySpline*>* m_GetSplinesResultCache; // 0x18
		::HHHHBHBLFHH_2<::FAHNLCMPBHM_2<::System::UInt32, ::System::String*>, ::IHGKNDGDNDG*>* m_TriggerSuiteInfoMap; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* m_Spline2ViewObjects; // 0x28
		::MoleMole::FloorSubsystem_FGamePlayTagSupport* _OnSplineAdded; // 0x30
		::HHHHBHBLFHH_2<::FAHNLCMPBHM_2<::System::UInt32, ::System::String*>, ::FluffyUnderware::Curvy::CurvySpline*>* m_SplineMap; // 0x38
		::MoleMole::FloorSubsystem_FGamePlayTagSupport* _OnSplineDisposed; // 0x40
		::NHIGLKCBJAG* _configFloor; // 0x48
		::HHHHBHBLFHH_2<::FAHNLCMPBHM_2<::System::UInt32, ::System::String*>, ::MoleMole::MonoTriggerEventDispatcher*>* m_TriggerMap; // 0x50
		::System::Collections::Generic::Dictionary_2<::Foundation::Unreal::FGameplayTag, ::System::Collections::Generic::List_1<::FluffyUnderware::Curvy::CurvySpline*>*>* m_SplineTagCache; // 0x58
		::System::Int32 _floorID; // 0x60
		::NLNDHCIGEHM _floorUsage; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Boolean TryGetConfigBattleRegion(::System::UInt32 groupID, ::System::String* key, ::Foundation::ViewObject::SuiteInfo suiteInfo, ::BLFCBCJDDBF*& battleRegion, ::System::UInt32& ownerGroupID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*, ::Foundation::ViewObject::SuiteInfo, ::BLFCBCJDDBF*&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_TRYGETCONFIGBATTLEREGION_OFFSET))(this, groupID, key, suiteInfo, battleRegion, ownerGroupID);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Object* Request(::System::String* key, ::MoleMole::MonoTriggerEventDispatcher*& dispatcher)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::MoleMole::MonoTriggerEventDispatcher*&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_REQUEST_OFFSET))(this, key, dispatcher);
		}

		::System::Object* Request_1(::System::UInt32 groupId, ::Foundation::ViewObject::SuiteInfo suiteInfo, ::System::String* key, ::System::Boolean keepFloorTriggerOnSuiteChange, ::MoleMole::MonoTriggerEventDispatcher*& dispatcher, ::System::Object*& suiteInfoHandle)
		{
			return ((::System::Object*(*)(::PVOID, ::System::UInt32, ::Foundation::ViewObject::SuiteInfo, ::System::String*, ::System::Boolean, ::MoleMole::MonoTriggerEventDispatcher*&, ::System::Object*&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_REQUEST_1_OFFSET))(this, groupId, suiteInfo, key, keepFloorTriggerOnSuiteChange, dispatcher, suiteInfoHandle);
		}

		::System::Object* RequestSpline(::System::UInt32 groupId, ::System::String* key, ::FluffyUnderware::Curvy::CurvySpline*& spline)
		{
			return ((::System::Object*(*)(::PVOID, ::System::UInt32, ::System::String*, ::FluffyUnderware::Curvy::CurvySpline*&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_REQUESTSPLINE_OFFSET))(this, groupId, key, spline);
		}

		::System::Object* RequestSpline_1(::System::UInt32 groupId, ::System::String* key, ::FluffyUnderware::Curvy::CurvySpline*& spline, ::Foundation::ViewObject::ViewObjectHandle viewObjectHandle)
		{
			return ((::System::Object*(*)(::PVOID, ::System::UInt32, ::System::String*, ::FluffyUnderware::Curvy::CurvySpline*&, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_REQUESTSPLINE_1_OFFSET))(this, groupId, key, spline, viewObjectHandle);
		}

		::System::Boolean TryGetSpline(::System::UInt32 groupId, ::System::String* key, ::FluffyUnderware::Curvy::CurvySpline*& spline)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*, ::FluffyUnderware::Curvy::CurvySpline*&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_TRYGETSPLINE_OFFSET))(this, groupId, key, spline);
		}

		::MoleMole::MonoTriggerEventDispatcher* CreateTriggerEventDispatcher(::KCOCBKKEBBC* configTrigger)
		{
			return ((::MoleMole::MonoTriggerEventDispatcher*(*)(::PVOID, ::KCOCBKKEBBC*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_CREATETRIGGEREVENTDISPATCHER_OFFSET))(this, configTrigger);
		}

		::FluffyUnderware::Curvy::CurvySpline* CreateCurvySpline(::OJPPOFJODDM* configTrigger)
		{
			return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PVOID, ::OJPPOFJODDM*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_CREATECURVYSPLINE_OFFSET))(this, configTrigger);
		}

		static ::MoleMole::MonoTriggerEventDispatcher* AddDynamicConfigTrigger(::AHPHGJCLHDJ* config, ::UnityEngine::Transform* parent, ::NKCAENHCFNP configurableColliderType)
		{
			return ((::MoleMole::MonoTriggerEventDispatcher*(*)(::AHPHGJCLHDJ*, ::UnityEngine::Transform*, ::NKCAENHCFNP))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_ADDDYNAMICCONFIGTRIGGER_OFFSET))(config, parent, configurableColliderType);
		}

		::System::Int32 get_FloorID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_GET_FLOORID_OFFSET))(this);
		}

		::NLNDHCIGEHM get_FloorUsage()
		{
			return ((::NLNDHCIGEHM(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_GET_FLOORUSAGE_OFFSET))(this);
		}

		::KCOCBKKEBBC* GetConfigTrigger(::System::UInt32 groupID, ::System::String* key, ::System::Boolean& isFloorTrigger)
		{
			return ((::KCOCBKKEBBC*(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_GETCONFIGTRIGGER_OFFSET))(this, groupID, key, isFloorTrigger);
		}

		::KCOCBKKEBBC* GetConfigTrigger_1(::System::UInt32 groupID, ::System::String* key)
		{
			return ((::KCOCBKKEBBC*(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_GETCONFIGTRIGGER_1_OFFSET))(this, groupID, key);
		}

		::System::Boolean TryGetConfigPoint(::System::UInt32 groupID, ::System::String* key, ::GNCDIBBJDDP*& point)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*, ::GNCDIBBJDDP*&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_TRYGETCONFIGPOINT_OFFSET))(this, groupID, key, point);
		}

		::System::Boolean TryGetConfigSpline(::System::UInt32 groupID, ::System::String* key, ::OJPPOFJODDM*& spline)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*, ::OJPPOFJODDM*&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_TRYGETCONFIGSPLINE_OFFSET))(this, groupID, key, spline);
		}

		::System::Boolean TryGetSplineKey(::FluffyUnderware::Curvy::CurvySpline* curvySpline, ::System::UInt32& groupID, ::System::String*& splineName)
		{
			return ((::System::Boolean(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*, ::System::UInt32&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_TRYGETSPLINEKEY_OFFSET))(this, curvySpline, groupID, splineName);
		}

		::System::Collections::Generic::IReadOnlyList_1<::Foundation::ViewObject::ViewObjectHandle>* GetViewObjectsBySpline(::FluffyUnderware::Curvy::CurvySpline* spline)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::Foundation::ViewObject::ViewObjectHandle>*(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_GETVIEWOBJECTSBYSPLINE_OFFSET))(this, spline);
		}

		::System::Void RemoveViewObjectFromSpline(::FluffyUnderware::Curvy::CurvySpline* spline, ::Foundation::ViewObject::ViewObjectHandle viewObjectHandle)
		{
			return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_REMOVEVIEWOBJECTFROMSPLINE_OFFSET))(this, spline, viewObjectHandle);
		}

		::System::Void RecordViewObjectFromSpline(::FluffyUnderware::Curvy::CurvySpline* spline, ::Foundation::ViewObject::ViewObjectHandle viewObjectHandle)
		{
			return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_RECORDVIEWOBJECTFROMSPLINE_OFFSET))(this, spline, viewObjectHandle);
		}

		::System::Boolean TryGetConfigBattleRegion_1(::System::UInt32 groupID, ::System::String* key, ::BLFCBCJDDBF*& battleRegion, ::System::UInt32& ownerGroupID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*, ::BLFCBCJDDBF*&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_TRYGETCONFIGBATTLEREGION_1_OFFSET))(this, groupID, key, battleRegion, ownerGroupID);
		}

		::System::Void SetFloorID(::System::Int32 floorID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_SETFLOORID_OFFSET))(this, floorID);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::String*>* GetGamePlayTagsFromConfig(::OJPPOFJODDM* config)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID, ::OJPPOFJODDM*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_GETGAMEPLAYTAGSFROMCONFIG_OFFSET))(this, config);
		}

		::System::Void OnSplineAdded(::FluffyUnderware::Curvy::CurvySpline* spline, ::OJPPOFJODDM* config)
		{
			return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*, ::OJPPOFJODDM*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_ONSPLINEADDED_OFFSET))(this, spline, config);
		}

		::System::Void OnSplineDisposed(::FluffyUnderware::Curvy::CurvySpline* spline)
		{
			return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_ONSPLINEDISPOSED_OFFSET))(this, spline);
		}

		::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvySpline*>* GetSplinesByGamePlayTag(::Foundation::Unreal::FGameplayTag gamePlayTag, ::System::Boolean buildCache)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvySpline*>*(*)(::PVOID, ::Foundation::Unreal::FGameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_GETSPLINESBYGAMEPLAYTAG_OFFSET))(this, gamePlayTag, buildCache);
		}

		::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvySpline*>* GetSplinesByGamePlayTag_1(::System::String* gamePlayTag, ::System::Boolean buildCache)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvySpline*>*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_GETSPLINESBYGAMEPLAYTAG_1_OFFSET))(this, gamePlayTag, buildCache);
		}

		::System::Void ClearGamePlayTagCache(::Foundation::Unreal::FGameplayTag gamePlayTag)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_CLEARGAMEPLAYTAGCACHE_OFFSET))(this, gamePlayTag);
		}

		::System::Void ClearGamePlayTagCache_1(::System::String* gamePlayTag)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_CLEARGAMEPLAYTAGCACHE_1_OFFSET))(this, gamePlayTag);
		}

		::System::Void ClearAllGamePlayTagCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_CLEARALLGAMEPLAYTAGCACHE_OFFSET))(this);
		}

		::System::Void UpdateTriggerDispatcherBySuiteInfo(::System::UInt32 groupId, ::Foundation::ViewObject::SuiteInfo suiteInfo)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Foundation::ViewObject::SuiteInfo))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_UPDATETRIGGERDISPATCHERBYSUITEINFO_OFFSET))(this, groupId, suiteInfo);
		}

		::System::Void UnloadTriggerDispatcherBySuiteInfo(::System::UInt32 groupId, ::Foundation::ViewObject::SuiteInfo suiteInfo)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Foundation::ViewObject::SuiteInfo))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_UNLOADTRIGGERDISPATCHERBYSUITEINFO_OFFSET))(this, groupId, suiteInfo);
		}

		::System::Void OnSectionSwitched(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM_ONSECTIONSWITCHED_OFFSET))(this, args);
		}

		::System::Void _OnAwake_b__1_1(::FluffyUnderware::Curvy::CurvySpline* value)
		{
			return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM__ONAWAKE_B__1_1_OFFSET))(this, value);
		}

		::System::Void _OnSplineAdded_b__37_0(::FluffyUnderware::Curvy::CurvySpline* _spline, ::Foundation::Unreal::FGameplayTag tag)
		{
			return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM__ONSPLINEADDED_B__37_0_OFFSET))(this, _spline, tag);
		}

		::System::Void _OnSplineDisposed_b__38_0(::FluffyUnderware::Curvy::CurvySpline* _spline, ::Foundation::Unreal::FGameplayTag tag)
		{
			return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM__ONSPLINEDISPOSED_B__38_0_OFFSET))(this, _spline, tag);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOORSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}
	};
}
