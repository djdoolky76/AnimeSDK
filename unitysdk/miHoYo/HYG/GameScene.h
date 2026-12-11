#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor_ModLicense.h"
#include "unitysdk/miHoYo/HYG/GameSceneLoadingStatus.h"
#include "unitysdk/miHoYo/HYG/GameSceneTimerEventResult.h"
#include "unitysdk/miHoYo/GameSceneType.h"
#include "unitysdk/ADBBFA1D39F5436F_BD7658C1E655A055.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

class ADBBFA1D39F5436F;
class BEE719684A57EE69;
class EDCEBC3BC20808D9;
namespace Proto { class SelfEnterSceneNotify; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Behaviour; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class GameSceneBehavior; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneComponent; }
namespace miHoYo::HYG { class GameSceneData; }
namespace miHoYo::HYG { class GameSceneResource; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }
namespace miHoYo::HYG { class GameSceneRoot; }
namespace miHoYo::HYG { class GameScene_EventFunction; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define MIHOYO_HYG_GAMESCENE_ABORTALLTIMEREVENTS_OFFSET UNITYSDK_OFFSET(0x8BFDE50)
#define MIHOYO_HYG_GAMESCENE_ACTIVATE_OFFSET UNITYSDK_OFFSET(0x8BFC3A0)
#define MIHOYO_HYG_GAMESCENE_AOTENSURE_OFFSET UNITYSDK_OFFSET(0x8BFFD30)
#define MIHOYO_HYG_GAMESCENE_APPLYRENDERINGSTATE_OFFSET UNITYSDK_OFFSET(0x8BFCB10)
#define MIHOYO_HYG_GAMESCENE_CALLCLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0x8C00FD0)
#define MIHOYO_HYG_GAMESCENE_CALLRESETONLIGHTRECONNECTION_OFFSET UNITYSDK_OFFSET(0x8C01A70)
#define MIHOYO_HYG_GAMESCENE_CALLRESUMEONLIGHTRECONNECTION_OFFSET UNITYSDK_OFFSET(0x8C02230)
#define MIHOYO_HYG_GAMESCENE_CANSCENEBEPERSISTENT_OFFSET UNITYSDK_OFFSET(0x8C00710)
#define MIHOYO_HYG_GAMESCENE_CREATEROOT_OFFSET UNITYSDK_OFFSET(0x8BFBDF0)
#define MIHOYO_HYG_GAMESCENE_DEACTIVATE_OFFSET UNITYSDK_OFFSET(0x8BFF530)
#define MIHOYO_HYG_GAMESCENE_DESTROY_OFFSET UNITYSDK_OFFSET(0x8BFE370)
#define MIHOYO_HYG_GAMESCENE_FREESCENE_OFFSET UNITYSDK_OFFSET(0x8BFE040)
#define MIHOYO_HYG_GAMESCENE_GENERATESERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x8BFB570)
#define MIHOYO_HYG_GAMESCENE_GETACCESSOR_1_OFFSET UNITYSDK_OFFSET(0x8BFC060)
#define MIHOYO_HYG_GAMESCENE_GETACCESSOR_OFFSET UNITYSDK_OFFSET(0x8BFA4B0)
#define MIHOYO_HYG_GAMESCENE_GETAUDIOLARGESPACELRANGE_OFFSET UNITYSDK_OFFSET(0x8C003D0)
#define MIHOYO_HYG_GAMESCENE_GETAUDIOLARGESPACERRANGE_OFFSET UNITYSDK_OFFSET(0x8C035D0)
#define MIHOYO_HYG_GAMESCENE_GETAUDIOMEDIUMSPACELRANGE_OFFSET UNITYSDK_OFFSET(0x8C00640)
#define MIHOYO_HYG_GAMESCENE_GETAUDIOMEDIUMSPACERRANGE_OFFSET UNITYSDK_OFFSET(0x8C03670)
#define MIHOYO_HYG_GAMESCENE_GETAUDIOSAMPLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x8C020B0)
#define MIHOYO_HYG_GAMESCENE_GETAUDIOSAMPLERATE_OFFSET UNITYSDK_OFFSET(0x8C02650)
#define MIHOYO_HYG_GAMESCENE_GETAUDIOSAMPLEWIDTH_OFFSET UNITYSDK_OFFSET(0x8BFC2D0)
#define MIHOYO_HYG_GAMESCENE_GETAUDIOSMALLSPACELRANGE_OFFSET UNITYSDK_OFFSET(0x8C02010)
#define MIHOYO_HYG_GAMESCENE_GETAUDIOSMALLSPACERRANGE_OFFSET UNITYSDK_OFFSET(0x8C031F0)
#define MIHOYO_HYG_GAMESCENE_GETBEHAVIOR_1_OFFSET UNITYSDK_OFFSET(0x8C00B30)
#define MIHOYO_HYG_GAMESCENE_GETDATA_1_OFFSET UNITYSDK_OFFSET(0x8C03710)
#define MIHOYO_HYG_GAMESCENE_GETGAMESCENEBYSERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x8BFD750)
#define MIHOYO_HYG_GAMESCENE_GETORADDBEHAVIOR_1_OFFSET UNITYSDK_OFFSET(0x8C02710)
#define MIHOYO_HYG_GAMESCENE_GETORADDDATA_1_OFFSET UNITYSDK_OFFSET(0x8C02D70)
#define MIHOYO_HYG_GAMESCENE_GETORADDEVENTFUNCTION_OFFSET UNITYSDK_OFFSET(0x8BFD050)
#define MIHOYO_HYG_GAMESCENE_GETORADDRESOURCE_OFFSET UNITYSDK_OFFSET(0x8BFA560)
#define MIHOYO_HYG_GAMESCENE_GETRESOURCE_1_OFFSET UNITYSDK_OFFSET(0x8C00A20)
#define MIHOYO_HYG_GAMESCENE_GETSCENECHARACTERRADIUS_OFFSET UNITYSDK_OFFSET(0x8C01F40)
#define MIHOYO_HYG_GAMESCENE_GETSCENELODBIAS_OFFSET UNITYSDK_OFFSET(0x8C03970)
#define MIHOYO_HYG_GAMESCENE_GETSTARTLOADINGFUNCTION_OFFSET UNITYSDK_OFFSET(0x8BFAA80)
#define MIHOYO_HYG_GAMESCENE_GETTRANSPOINT_OFFSET UNITYSDK_OFFSET(0x8C00ED0)
#define MIHOYO_HYG_GAMESCENE_GET_AFTERSCENEDEACTIVATED_OFFSET UNITYSDK_OFFSET(0x8BFC230)
#define MIHOYO_HYG_GAMESCENE_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x8C03290)
#define MIHOYO_HYG_GAMESCENE_GET_BEFORESCENEDESTROYED_OFFSET UNITYSDK_OFFSET(0x8C00320)
#define MIHOYO_HYG_GAMESCENE_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x8BFE270)
#define MIHOYO_HYG_GAMESCENE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x8C031E0)
#define MIHOYO_HYG_GAMESCENE_GET_ENCOUNTERNPCCFGID_OFFSET UNITYSDK_OFFSET(0x8BFDCF0)
#define MIHOYO_HYG_GAMESCENE_GET_ENTERCHANGEIDLIST_OFFSET UNITYSDK_OFFSET(0x8C03A40)
#define MIHOYO_HYG_GAMESCENE_GET_HASSCENERESOURCEIDCHANGED_OFFSET UNITYSDK_OFFSET(0x8C00080)
#define MIHOYO_HYG_GAMESCENE_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x8BFE360)
#define MIHOYO_HYG_GAMESCENE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x8C03370)
#define MIHOYO_HYG_GAMESCENE_GET_ISALIVE_OFFSET UNITYSDK_OFFSET(0x8C026F0)
#define MIHOYO_HYG_GAMESCENE_GET_ISMULTIPLAYER_OFFSET UNITYSDK_OFFSET(0x8BFFDF0)
#define MIHOYO_HYG_GAMESCENE_GET_ISPREPARED_OFFSET UNITYSDK_OFFSET(0x8BFC370)
#define MIHOYO_HYG_GAMESCENE_GET_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0x8BFD740)
#define MIHOYO_HYG_GAMESCENE_GET_ISSYNCMODE_OFFSET UNITYSDK_OFFSET(0x8C02150)
#define MIHOYO_HYG_GAMESCENE_GET_LASTPLAYEREXITTIME_OFFSET UNITYSDK_OFFSET(0x8BFC380)
#define MIHOYO_HYG_GAMESCENE_GET_LOADINGSTATUS_OFFSET UNITYSDK_OFFSET(0x8C02700)
#define MIHOYO_HYG_GAMESCENE_GET_MONOSCENESETTER_OFFSET UNITYSDK_OFFSET(0x8BFCD00)
#define MIHOYO_HYG_GAMESCENE_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x8C03950)
#define MIHOYO_HYG_GAMESCENE_GET_RESOURCECONFIGID_OFFSET UNITYSDK_OFFSET(0x8C03900)
#define MIHOYO_HYG_GAMESCENE_GET_RESOURCECONFIG_OFFSET UNITYSDK_OFFSET(0x8BFFF70)
#define MIHOYO_HYG_GAMESCENE_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x8C013F0)
#define MIHOYO_HYG_GAMESCENE_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x8BFE240)
#define MIHOYO_HYG_GAMESCENE_GET_SCENENAME_OFFSET UNITYSDK_OFFSET(0x8C006E0)
#define MIHOYO_HYG_GAMESCENE_GET_SCENEPOSOFFSET_OFFSET UNITYSDK_OFFSET(0x8BFCC50)
#define MIHOYO_HYG_GAMESCENE_GET_SCENESETTER_OFFSET UNITYSDK_OFFSET(0x8BFA910)
#define MIHOYO_HYG_GAMESCENE_GET_SCENETYPE_OFFSET UNITYSDK_OFFSET(0x8BFCCE0)
#define MIHOYO_HYG_GAMESCENE_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x8BFFD10)
#define MIHOYO_HYG_GAMESCENE_GET_TICKENGINE_OFFSET UNITYSDK_OFFSET(0x8BFDCE0)
#define MIHOYO_HYG_GAMESCENE_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x8BFFD20)
#define MIHOYO_HYG_GAMESCENE_HASBEHAVIOR_OFFSET UNITYSDK_OFFSET(0x8BFD400)
#define MIHOYO_HYG_GAMESCENE_HASDATA_OFFSET UNITYSDK_OFFSET(0x8BFCF70)
#define MIHOYO_HYG_GAMESCENE_HASRESOURCE_1_OFFSET UNITYSDK_OFFSET(0x8C030C0)
#define MIHOYO_HYG_GAMESCENE_HASSCENEGROUPMASK_OFFSET UNITYSDK_OFFSET(0x8C01400)
#define MIHOYO_HYG_GAMESCENE_INIT_OFFSET UNITYSDK_OFFSET(0x8BFAB80)
#define MIHOYO_HYG_GAMESCENE_ISFORBIDFASTRUN_OFFSET UNITYSDK_OFFSET(0x8C032A0)
#define MIHOYO_HYG_GAMESCENE_ISSERIALNUMBERVALID_OFFSET UNITYSDK_OFFSET(0x8BFD870)
#define MIHOYO_HYG_GAMESCENE_ISVALID_OFFSET UNITYSDK_OFFSET(0x8C01E90)
#define MIHOYO_HYG_GAMESCENE_POSTFRAMEEVENT_OFFSET UNITYSDK_OFFSET(0x8C000E0)
#define MIHOYO_HYG_GAMESCENE_POSTTIMEREVENT_OFFSET UNITYSDK_OFFSET(0x8C007D0)
#define MIHOYO_HYG_GAMESCENE_PROMOTEFROMSHELL_OFFSET UNITYSDK_OFFSET(0x8C00C20)
#define MIHOYO_HYG_GAMESCENE_REFRESHSYNCMODE_OFFSET UNITYSDK_OFFSET(0x8BFC120)
#define MIHOYO_HYG_GAMESCENE_REGISTERLIGHTWEIGHTSUSPENDTYPE_OFFSET UNITYSDK_OFFSET(0x8BFA120)
#define MIHOYO_HYG_GAMESCENE_REGISTERTICKMETHODS_OFFSET UNITYSDK_OFFSET(0x8BFA340)
#define MIHOYO_HYG_GAMESCENE_RESUMEREGISTEREDCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x8C00470)
#define MIHOYO_HYG_GAMESCENE_SERIALNUMBERTOINUSEINDEX_OFFSET UNITYSDK_OFFSET(0x8BFA400)
#define MIHOYO_HYG_GAMESCENE_SETAUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x8BFA080)
#define MIHOYO_HYG_GAMESCENE_SETSCENEGROUPMASKENABLED_OFFSET UNITYSDK_OFFSET(0x8BFC950)
#define MIHOYO_HYG_GAMESCENE_SETSCENEMASKENABLED_OFFSET UNITYSDK_OFFSET(0x8BFA260)
#define MIHOYO_HYG_GAMESCENE_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x8BFCCF0)
#define MIHOYO_HYG_GAMESCENE_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x8BFDD00)
#define MIHOYO_HYG_GAMESCENE_SET_ENCOUNTERNPCCFGID_OFFSET UNITYSDK_OFFSET(0x8C03960)
#define MIHOYO_HYG_GAMESCENE_SET_ENTERCHANGEIDLIST_OFFSET UNITYSDK_OFFSET(0x8C038F0)
#define MIHOYO_HYG_GAMESCENE_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x8BFFF60)
#define MIHOYO_HYG_GAMESCENE_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x8BFC390)
#define MIHOYO_HYG_GAMESCENE_SET_ISALIVE_OFFSET UNITYSDK_OFFSET(0x8BFE350)
#define MIHOYO_HYG_GAMESCENE_SET_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0x8BFAB70)
#define MIHOYO_HYG_GAMESCENE_SET_LASTPLAYEREXITTIME_OFFSET UNITYSDK_OFFSET(0x8C03940)
#define MIHOYO_HYG_GAMESCENE_SET_LOADINGSTATUS_OFFSET UNITYSDK_OFFSET(0x8C003C0)
#define MIHOYO_HYG_GAMESCENE_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x8BFDE40)
#define MIHOYO_HYG_GAMESCENE_SET_TICKENGINE_OFFSET UNITYSDK_OFFSET(0x8C00700)
#define MIHOYO_HYG_GAMESCENE_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x8C031D0)
#define MIHOYO_HYG_GAMESCENE_SHOULDUSESCENEMASKPATH_OFFSET UNITYSDK_OFFSET(0x8C02160)
#define MIHOYO_HYG_GAMESCENE_SUSPENDREGISTEREDCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x8C015B0)
#define MIHOYO_HYG_GAMESCENE_TRYDESTROYENTITYFROMALLSCENES_OFFSET UNITYSDK_OFFSET(0x8BFFE00)
#define MIHOYO_HYG_GAMESCENE_TRYDESTROYENTITYFROMOTHERSCENES_OFFSET UNITYSDK_OFFSET(0x8C02F20)
#define MIHOYO_HYG_GAMESCENE_TRYGETBEHAVIOR_OFFSET UNITYSDK_OFFSET(0x8BFDD50)
#define MIHOYO_HYG_GAMESCENE_TRYGETDATA_OFFSET UNITYSDK_OFFSET(0x8BFE280)
#define MIHOYO_HYG_GAMESCENE_TRYGETGAMESCENE_1_OFFSET UNITYSDK_OFFSET(0x8C03380)
#define MIHOYO_HYG_GAMESCENE_TRYGETGAMESCENE_OFFSET UNITYSDK_OFFSET(0x8BFDA90)
#define MIHOYO_HYG_GAMESCENE_TRYGETRESOURCE_1_OFFSET UNITYSDK_OFFSET(0x8C037F0)
#define MIHOYO_HYG_GAMESCENE_UNREGISTERLIGHTWEIGHTSUSPENDTYPE_OFFSET UNITYSDK_OFFSET(0x8BFCE70)
#define MIHOYO_HYG_GAMESCENE_UNREGISTERTICKMETHODS_OFFSET UNITYSDK_OFFSET(0x8BFFC40)
#define MIHOYO_HYG_GAMESCENE_UPDATESCENEINFOFROMSHELL_OFFSET UNITYSDK_OFFSET(0x8BFBC90)
#define MIHOYO_HYG_GAMESCENE_UPDATESCENEINFO_OFFSET UNITYSDK_OFFSET(0x8BFB9E0)
#define MIHOYO_HYG_GAMESCENE_USESCENE_OFFSET UNITYSDK_OFFSET(0x8BFB7A0)
#define MIHOYO_HYG_GAMESCENE__CCTOR_OFFSET UNITYSDK_OFFSET(0x8BFD9D0)
#define MIHOYO_HYG_GAMESCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BFD4E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScene_TypeDefinitionIndex = 2035;

	class GameScene : public ::System::Object
	{
	public:
		static ::System::Action_2<::miHoYo::HYG::GameSceneComponent*, ::System::Int32>** StaticGet__sceneSetter()
		{
			return (::System::Action_2<::miHoYo::HYG::GameSceneComponent*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GameScene_TypeDefinitionIndex)->GetStaticField(0x74B8, 2);
		}
		static ::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::GameSceneAccessor>** StaticGet__beforeSceneDestroyed()
		{
			return (::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::GameSceneAccessor>**)Il2CppClass::FromTypeDefinitionIndex(GameScene_TypeDefinitionIndex)->GetStaticField(0x74C0, 2);
		}
		static ::System::Action_2<::miHoYo::HYG::GameSceneRoot*, ::System::Int32>** StaticGet__monoSceneSetter()
		{
			return (::System::Action_2<::miHoYo::HYG::GameSceneRoot*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GameScene_TypeDefinitionIndex)->GetStaticField(0x74C8, 2);
		}
		static ::Il2CppArray<::miHoYo::HYG::GameScene*>** StaticGet_ScenesInUse()
		{
			return (::Il2CppArray<::miHoYo::HYG::GameScene*>**)Il2CppClass::FromTypeDefinitionIndex(GameScene_TypeDefinitionIndex)->GetStaticField(0x74D0, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Type*>** StaticGet_s_lightWeightSuspendTypes()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(GameScene_TypeDefinitionIndex)->GetStaticField(0x74D8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>** StaticGet__startLoadingMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GameScene_TypeDefinitionIndex)->GetStaticField(0x74E0, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_SerialNumbersInUse()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GameScene_TypeDefinitionIndex)->GetStaticField(0x74E8, 2);
		}
		static ::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::GameSceneAccessor>** StaticGet__afterSceneDeactivated()
		{
			return (::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::GameSceneAccessor>**)Il2CppClass::FromTypeDefinitionIndex(GameScene_TypeDefinitionIndex)->GetStaticField(0x74F0, 2);
		}
		static ::System::Int32* StaticGet__serialNumberTracker()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GameScene_TypeDefinitionIndex)->GetStaticField(0x62A0, 1);
		}
		static ::System::Boolean* StaticGet_UseBRGConvertRenderMode()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameScene_TypeDefinitionIndex)->GetStaticField(0x62A4, 1);
		}
		// static const ::System::Int32 NumMaxScenesInUse = 0x10; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Behaviour*>* _suspendedComponents; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Object*>* _resourceHandles; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::GameSceneData*>* _dataMap; // 0x20
		::EDCEBC3BC20808D9* _TickEngine_k__BackingField; // 0x28
		::System::Collections::Generic::HashSet_1<::System::Int32>* _activeTimers; // 0x30
		::System::Collections::Generic::List_1<::System::UInt32>* _EnterChangeIdList_k__BackingField; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* _resourceHandlesToDismiss; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::GameSceneResource*>* _resourceMap; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::GameSceneBehavior*>* _behaviorMap; // 0x50
		::miHoYo::HYG::GameSceneCfg* _config; // 0x58
		::UnityEngine::GameObject* _root; // 0x60
		::System::UInt64 _instanceId; // 0x68
		::System::Boolean _isRenderingDisabled; // 0x70
		::System::Boolean _isSyncMode; // 0x71
		::System::Boolean _IsPublic_k__BackingField; // 0x72
		::System::Boolean _IsActive_k__BackingField; // 0x73
		::System::UInt32 _AuthorityUid_k__BackingField; // 0x74
		::miHoYo::HYG::GameSceneLoadingStatus _LoadingStatus_k__BackingField; // 0x78
		::System::UInt32 _OwnerUid_k__BackingField; // 0x7C
		::System::Boolean _initialized; // 0x80
		::System::Boolean shelling; // 0x81
		::System::Boolean _IsAlive_k__BackingField; // 0x82
		::System::Byte _padding0[0x5];
		::System::UInt64 _LastPlayerExitTime_k__BackingField; // 0x88
		::System::UInt64 _WorldId_k__BackingField; // 0x90
		::System::Int32 _serialNumber; // 0x98
		::System::UInt32 _EncounterNpcCfgId_k__BackingField; // 0x9C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE__CCTOR_OFFSET))();
		}

		::System::Void SetAuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SETAUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void RegisterLightWeightSuspendType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_REGISTERLIGHTWEIGHTSUSPENDTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void SetSceneMaskEnabled(::BEE719684A57EE69* E2A7541B53137C75, ::System::Int32 E938B93A213691C7, ::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::BEE719684A57EE69*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SETSCENEMASKENABLED_OFFSET))(E2A7541B53137C75, E938B93A213691C7, A22745965382A559);
		}

		::System::Void RegisterTickMethods(::miHoYo::HYG::GameSceneBehavior* A932DCCC1DB2DF0A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneBehavior*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_REGISTERTICKMETHODS_OFFSET))(this, A932DCCC1DB2DF0A);
		}

		static ::System::Int32 SerialNumberToInUseIndex(::System::Int32 E938B93A213691C7)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SERIALNUMBERTOINUSEINDEX_OFFSET))(E938B93A213691C7);
		}

		::miHoYo::HYG::GameSceneAccessor GetAccessor()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETACCESSOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneResource* GetOrAddResource(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::GameSceneResource*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETORADDRESOURCE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void set_IsPublic(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_ISPUBLIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Init(::ADBBFA1D39F5436F* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::ADBBFA1D39F5436F*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_INIT_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::GameSceneAccessor> get_AfterSceneDeactivated()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::GameSceneAccessor>(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_AFTERSCENEDEACTIVATED_OFFSET))();
		}

		::System::UInt32 GetAudioSampleWidth()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETAUDIOSAMPLEWIDTH_OFFSET))(this);
		}

		::System::Boolean get_IsPrepared()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_ISPREPARED_OFFSET))(this);
		}

		::System::UInt64 get_LastPlayerExitTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_LASTPLAYEREXITTIME_OFFSET))(this);
		}

		::System::Void set_IsActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_ISACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Activate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_ACTIVATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_ScenePosOffset()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_SCENEPOSOFFSET_OFFSET))(this);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Action_2<::miHoYo::HYG::GameSceneRoot*, ::System::Int32>* get_MonoSceneSetter()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameSceneRoot*, ::System::Int32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_MONOSCENESETTER_OFFSET))();
		}

		static ::System::Void UnregisterLightWeightSuspendType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_UNREGISTERLIGHTWEIGHTSUSPENDTYPE_OFFSET))(F001312809ED3B48);
		}

		::System::Boolean HasData(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_HASDATA_OFFSET))(this, F001312809ED3B48);
		}

		static ::miHoYo::HYG::GameScene_EventFunction* GetStartLoadingFunction(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::GameScene_EventFunction*(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETSTARTLOADINGFUNCTION_OFFSET))(F001312809ED3B48);
		}

		::System::Boolean HasBehavior(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_HASBEHAVIOR_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean get_IsPublic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_ISPUBLIC_OFFSET))(this);
		}

		static ::miHoYo::HYG::GameScene* GetGameSceneBySerialNumber(::System::Int32 E938B93A213691C7)
		{
			return ((::miHoYo::HYG::GameScene*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETGAMESCENEBYSERIALNUMBER_OFFSET))(E938B93A213691C7);
		}

		::miHoYo::HYG::GameSceneAccessor GetAccessor_1(::miHoYo::HYG::GameSceneAccessor_ModLicense BCC51492377E8912)
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor_ModLicense))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETACCESSOR_1_OFFSET))(this, BCC51492377E8912);
		}

		static ::System::Boolean TryGetGameScene(::UnityEngine::GameObject* ACD87A545B888497, ::miHoYo::HYG::GameSceneAccessor& E15E6FFE3340D730)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::miHoYo::HYG::GameSceneAccessor&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_TRYGETGAMESCENE_OFFSET))(ACD87A545B888497, E15E6FFE3340D730);
		}

		::EDCEBC3BC20808D9* get_TickEngine()
		{
			return ((::EDCEBC3BC20808D9*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_TICKENGINE_OFFSET))(this);
		}

		::System::UInt32 get_EncounterNpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_ENCOUNTERNPCCFGID_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetBehavior(::System::Type* F001312809ED3B48, ::miHoYo::HYG::GameSceneBehavior*& A932DCCC1DB2DF0A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::miHoYo::HYG::GameSceneBehavior*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_TRYGETBEHAVIOR_OFFSET))(this, F001312809ED3B48, A932DCCC1DB2DF0A);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AbortAllTimerEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_ABORTALLTIMEREVENTS_OFFSET))(this);
		}

		static ::System::Void FreeScene(::System::Int32 E938B93A213691C7)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_FREESCENE_OFFSET))(E938B93A213691C7);
		}

		::miHoYo::HYG::GameSceneIndex get_SceneIndex()
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Boolean TryGetData(::System::Type* F001312809ED3B48, ::miHoYo::HYG::GameSceneData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::miHoYo::HYG::GameSceneData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_TRYGETDATA_OFFSET))(this, F001312809ED3B48, AB86B43DFE29D347);
		}

		::System::Void set_IsAlive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_ISALIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_DESTROY_OFFSET))(this);
		}

		static ::miHoYo::HYG::GameScene_EventFunction* GetOrAddEventFunction(::System::Type* F001312809ED3B48, ::System::String* AE7193F34748BCC2, ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>* EA5FCA61FB827CDF)
		{
			return ((::miHoYo::HYG::GameScene_EventFunction*(*)(::System::Type*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETORADDEVENTFUNCTION_OFFSET))(F001312809ED3B48, AE7193F34748BCC2, EA5FCA61FB827CDF);
		}

		::System::Int32 get_SerialNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_SERIALNUMBER_OFFSET))(this);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_WORLDID_OFFSET))(this);
		}

		static ::System::Void AOTEnsure()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_AOTENSURE_OFFSET))();
		}

		::System::Boolean get_IsMultiplayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_ISMULTIPLAYER_OFFSET))(this);
		}

		static ::System::Void TryDestroyEntityFromAllScenes(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_TRYDESTROYENTITYFROMALLSCENES_OFFSET))(FFD02C3754DD2B09);
		}

		::System::Void set_InstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_INSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateSceneInfo(::Proto::SelfEnterSceneNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfEnterSceneNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_UPDATESCENEINFO_OFFSET))(this, E05ADB366E3A07DE);
		}

		::miHoYo::HYG::GameSceneResourceCfg* get_ResourceConfig()
		{
			return ((::miHoYo::HYG::GameSceneResourceCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_RESOURCECONFIG_OFFSET))(this);
		}

		::System::Boolean get_hasSceneResourceIdChanged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_HASSCENERESOURCEIDCHANGED_OFFSET))(this);
		}

		::System::Void PostFrameEvent(::System::Int32 F0A5754B0371C936, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_POSTFRAMEEVENT_OFFSET))(this, F0A5754B0371C936, B3D271288425E9AB);
		}

		static ::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::GameSceneAccessor> get_BeforeSceneDestroyed()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::GameSceneAccessor>(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_BEFORESCENEDESTROYED_OFFSET))();
		}

		::System::Void set_LoadingStatus(::miHoYo::HYG::GameSceneLoadingStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneLoadingStatus))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_LOADINGSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 GetAudioLargeSpaceLRange()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETAUDIOLARGESPACELRANGE_OFFSET))(this);
		}

		::System::Void ResumeRegisteredComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESUMEREGISTEREDCOMPONENTS_OFFSET))(this);
		}

		static ::System::Action_2<::miHoYo::HYG::GameSceneComponent*, ::System::Int32>* get_SceneSetter()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameSceneComponent*, ::System::Int32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_SCENESETTER_OFFSET))();
		}

		::System::UInt32 GetAudioMediumSpaceLRange()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETAUDIOMEDIUMSPACELRANGE_OFFSET))(this);
		}

		::System::String* get_SceneName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_SCENENAME_OFFSET))(this);
		}

		::System::Void set_TickEngine(::EDCEBC3BC20808D9* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EDCEBC3BC20808D9*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_TICKENGINE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean CanSceneBePersistent(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_CANSCENEBEPERSISTENT_OFFSET))(E15E6FFE3340D730);
		}

		static ::System::Boolean IsSerialNumberValid(::System::Int32 E938B93A213691C7)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_ISSERIALNUMBERVALID_OFFSET))(E938B93A213691C7);
		}

		::System::Void PostTimerEvent(::System::Single AFD5C6E23FE127FA, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_POSTTIMEREVENT_OFFSET))(this, AFD5C6E23FE127FA, B3D271288425E9AB);
		}

		::miHoYo::HYG::GameSceneResource* GetResource_1(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::GameSceneResource*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETRESOURCE_1_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::GameSceneBehavior* GetBehavior_1(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::GameSceneBehavior*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETBEHAVIOR_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void PromoteFromShell(::Proto::SelfEnterSceneNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfEnterSceneNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_PROMOTEFROMSHELL_OFFSET))(this, E05ADB366E3A07DE);
		}

		static ::System::Void UseScene(::System::Int32 E938B93A213691C7, ::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::System::Int32, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_USESCENE_OFFSET))(E938B93A213691C7, E15E6FFE3340D730);
		}

		::System::Void SetSceneGroupMaskEnabled(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SETSCENEGROUPMASKENABLED_OFFSET))(this, A22745965382A559);
		}

		::UnityEngine::Vector3 GetTransPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETTRANSPOINT_OFFSET))(this);
		}

		::System::Void CallClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_CALLCLEARONDISCONNECT_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_Root()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_ROOT_OFFSET))(this);
		}

		::System::Void ApplyRenderingState(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_APPLYRENDERINGSTATE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Void UpdateSceneInfoFromShell(::ADBBFA1D39F5436F_BD7658C1E655A055 AA42009FA25CF70C)
		{
			return ((::System::Void(*)(::PVOID, ::ADBBFA1D39F5436F_BD7658C1E655A055))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_UPDATESCENEINFOFROMSHELL_OFFSET))(this, AA42009FA25CF70C);
		}

		::System::Void SuspendRegisteredComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SUSPENDREGISTEREDCOMPONENTS_OFFSET))(this);
		}

		::System::Void CallResetOnLightReconnection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_CALLRESETONLIGHTRECONNECTION_OFFSET))(this);
		}

		static ::System::Boolean IsValid(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_ISVALID_OFFSET))(E15E6FFE3340D730);
		}

		::System::Single GetSceneCharacterRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETSCENECHARACTERRADIUS_OFFSET))(this);
		}

		::System::UInt32 GetAudioSmallSpaceLRange()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETAUDIOSMALLSPACELRANGE_OFFSET))(this);
		}

		::System::UInt32 GetAudioSampleHeight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETAUDIOSAMPLEHEIGHT_OFFSET))(this);
		}

		::System::Boolean get_IsSyncMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_ISSYNCMODE_OFFSET))(this);
		}

		::miHoYo::GameSceneType get_SceneType()
		{
			return ((::miHoYo::GameSceneType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_SCENETYPE_OFFSET))(this);
		}

		::System::Boolean HasSceneGroupMask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_HASSCENEGROUPMASK_OFFSET))(this);
		}

		::System::Void CallResumeOnLightReconnection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_CALLRESUMEONLIGHTRECONNECTION_OFFSET))(this);
		}

		::System::Single GetAudioSampleRate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETAUDIOSAMPLERATE_OFFSET))(this);
		}

		::System::Boolean get_IsAlive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_ISALIVE_OFFSET))(this);
		}

		static ::System::Boolean GenerateSerialNumber(::System::Int32& E938B93A213691C7)
		{
			return ((::System::Boolean(*)(::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GENERATESERIALNUMBER_OFFSET))(E938B93A213691C7);
		}

		::System::Void RefreshSyncMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_REFRESHSYNCMODE_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneLoadingStatus get_LoadingStatus()
		{
			return ((::miHoYo::HYG::GameSceneLoadingStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_LOADINGSTATUS_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneBehavior* GetOrAddBehavior_1(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::GameSceneBehavior*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETORADDBEHAVIOR_1_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::GameSceneData* GetOrAddData_1(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::GameSceneData*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETORADDDATA_1_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Boolean TryDestroyEntityFromOtherScenes(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32 E8D4471860C9C14A, ::System::UInt64 E327201CEB42FD0D)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_TRYDESTROYENTITYFROMOTHERSCENES_OFFSET))(FFD02C3754DD2B09, E8D4471860C9C14A, E327201CEB42FD0D);
		}

		::System::Void UnregisterTickMethods(::miHoYo::HYG::GameSceneBehavior* A932DCCC1DB2DF0A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneBehavior*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_UNREGISTERTICKMETHODS_OFFSET))(this, A932DCCC1DB2DF0A);
		}

		::System::Boolean HasResource_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_HASRESOURCE_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::GameSceneCfg* get_Config()
		{
			return ((::miHoYo::HYG::GameSceneCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_CONFIG_OFFSET))(this);
		}

		::System::UInt32 GetAudioSmallSpaceRRange()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETAUDIOSMALLSPACERRANGE_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_CONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Boolean IsForbidFastRun()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_ISFORBIDFASTRUN_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_ISACTIVE_OFFSET))(this);
		}

		static ::System::Boolean TryGetGameScene_1(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::GameSceneAccessor& E15E6FFE3340D730)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::GameSceneAccessor&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_TRYGETGAMESCENE_1_OFFSET))(FACD45542242DFC4, E15E6FFE3340D730);
		}

		::System::UInt32 GetAudioLargeSpaceRRange()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETAUDIOLARGESPACERRANGE_OFFSET))(this);
		}

		::System::UInt32 GetAudioMediumSpaceRRange()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETAUDIOMEDIUMSPACERRANGE_OFFSET))(this);
		}

		static ::System::Boolean ShouldUseSceneMaskPath(::BEE719684A57EE69* E2A7541B53137C75, ::System::Int32 E938B93A213691C7)
		{
			return ((::System::Boolean(*)(::BEE719684A57EE69*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SHOULDUSESCENEMASKPATH_OFFSET))(E2A7541B53137C75, E938B93A213691C7);
		}

		::System::Void CreateRoot(::System::Boolean E6B76E4E056B1DF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_CREATEROOT_OFFSET))(this, E6B76E4E056B1DF3);
		}

		::miHoYo::HYG::GameSceneData* GetData_1(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::GameSceneData*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETDATA_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean TryGetResource_1(::System::Type* F001312809ED3B48, ::miHoYo::HYG::GameSceneResource*& B0693192753DA232)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::miHoYo::HYG::GameSceneResource*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_TRYGETRESOURCE_1_OFFSET))(this, F001312809ED3B48, B0693192753DA232);
		}

		::System::Void set_EnterChangeIdList(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_ENTERCHANGEIDLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ResourceConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_RESOURCECONFIGID_OFFSET))(this);
		}

		::System::Void Deactivate(::System::Boolean BFE6DEF056912EE1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_DEACTIVATE_OFFSET))(this, BFE6DEF056912EE1);
		}

		::System::Void set_LastPlayerExitTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_LASTPLAYEREXITTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_OWNERUID_OFFSET))(this);
		}

		::System::Void set_EncounterNpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_SET_ENCOUNTERNPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetSceneLODBias()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GETSCENELODBIAS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_EnterChangeIdList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GET_ENTERCHANGEIDLIST_OFFSET))(this);
		}
	};
}
