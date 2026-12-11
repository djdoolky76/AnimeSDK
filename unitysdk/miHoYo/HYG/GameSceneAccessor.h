#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor_ModLicense.h"
#include "unitysdk/miHoYo/HYG/GameSceneLoadingStatus.h"
#include "unitysdk/miHoYo/HYG/GameSceneTimerEventResult.h"
#include "unitysdk/miHoYo/GameSceneType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

class EDCEBC3BC20808D9;
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class GameScene; }
namespace miHoYo::HYG { class GameSceneBehavior; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneData; }
namespace miHoYo::HYG { class GameSceneResource; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }

#define MIHOYO_HYG_GAMESCENEACCESSOR_GETBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xD3D6060)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GETDATA_OFFSET UNITYSDK_OFFSET(0xD3D6190)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GETRESOURCE_1_OFFSET UNITYSDK_OFFSET(0xD3D6410)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0xD3D63D0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_CANMODIFYCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD3D63C0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_CANMODIFYRESOURCE_OFFSET UNITYSDK_OFFSET(0xD3D5AE0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_CANPOSTTIMEREVENT_OFFSET UNITYSDK_OFFSET(0xD3D5AF0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xD3D68B0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD3D6150)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_ENCOUNTERNPCCFGID_OFFSET UNITYSDK_OFFSET(0xD3D6020)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_ENTERCHANGEIDLIST_OFFSET UNITYSDK_OFFSET(0xD3D5AA0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_HASSCENERESOURCEIDCHANGED_OFFSET UNITYSDK_OFFSET(0xD3D6920)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xD3D6680)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD3D6500)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0xD3D5B00)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_ISSYNCMODE_OFFSET UNITYSDK_OFFSET(0xD3D6540)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD3D6860)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_LOADINGSTATUS_OFFSET UNITYSDK_OFFSET(0xD3D5FE0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0xD3D6C50)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_RESOURCECONFIG_OFFSET UNITYSDK_OFFSET(0xD3D5CF0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xD3D5E70)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0xD3D67B0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_SCENENAME_OFFSET UNITYSDK_OFFSET(0xD3D6280)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_SCENEPOSOFFSET_OFFSET UNITYSDK_OFFSET(0xD3D5A40)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_SCENETYPE_OFFSET UNITYSDK_OFFSET(0xD3D69E0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xD3D5A70)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xD3D5B40)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_TICKENGINE_OFFSET UNITYSDK_OFFSET(0xD3D69A0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0xD3D5C80)
#define MIHOYO_HYG_GAMESCENEACCESSOR_HASBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xD3D5EB0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_HASDATA_OFFSET UNITYSDK_OFFSET(0xD3D5D40)
#define MIHOYO_HYG_GAMESCENEACCESSOR_HASRESOURCE_OFFSET UNITYSDK_OFFSET(0xD3D5B50)
#define MIHOYO_HYG_GAMESCENEACCESSOR_POSTFRAMEEVENT_OFFSET UNITYSDK_OFFSET(0xD3D6B50)
#define MIHOYO_HYG_GAMESCENEACCESSOR_POSTTIMEREVENT_OFFSET UNITYSDK_OFFSET(0xD3D6A30)
#define MIHOYO_HYG_GAMESCENEACCESSOR_THROWIFNOTALLOWEDTOMODIFYCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD3D62F0)
#define MIHOYO_HYG_GAMESCENEACCESSOR_THROWIFNOTALLOWEDTOMODIFYRESOURCE_OFFSET UNITYSDK_OFFSET(0xD3D6580)
#define MIHOYO_HYG_GAMESCENEACCESSOR_THROWIFNOTALLOWEDTOPOSTTIMEREVENT_OFFSET UNITYSDK_OFFSET(0xD3D66C0)
#define MIHOYO_HYG_GAMESCENEACCESSOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD3D6670)
#define MIHOYO_HYG_GAMESCENEACCESSOR__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD3D6900)
#define MIHOYO_HYG_GAMESCENEACCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD3D62E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneAccessor_TypeDefinitionIndex = 18325;

	struct alignas(4) GameSceneAccessor
	{
		::System::Int32 _serialNumber; // 0x10
		::miHoYo::HYG::GameSceneAccessor_ModLicense _license; // 0x14

		::System::Void _ctor(::System::Int32 E938B93A213691C7, ::miHoYo::HYG::GameSceneAccessor_ModLicense BCC51492377E8912)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameSceneAccessor_ModLicense))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR__CTOR_OFFSET))(this, E938B93A213691C7, BCC51492377E8912);
		}

		/*
		::System::Void _ctor_1(::miHoYo::HYG::GameSceneAccessor EA7DFFDE8620248D, ::miHoYo::HYG::GameSceneAccessor_ModLicense BC5FECB67A36FED3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameSceneAccessor_ModLicense))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D, BC5FECB67A36FED3);
		}
		*/

		::System::Void _ctor_2(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::miHoYo::HYG::GameSceneAccessor_ModLicense BCC51492377E8912)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*, ::miHoYo::HYG::GameSceneAccessor_ModLicense))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR__CTOR_2_OFFSET))(this, E15E6FFE3340D730, BCC51492377E8912);
		}

		::UnityEngine::Vector3 get_ScenePosOffset()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_SCENEPOSOFFSET_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_EnterChangeIdList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_ENTERCHANGEIDLIST_OFFSET))(this);
		}

		::System::Boolean get_CanModifyResource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_CANMODIFYRESOURCE_OFFSET))(this);
		}

		::System::Boolean get_CanPostTimerEvent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_CANPOSTTIMEREVENT_OFFSET))(this);
		}

		::System::Boolean get_IsPublic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_ISPUBLIC_OFFSET))(this);
		}

		::System::Int32 get_SerialNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_SERIALNUMBER_OFFSET))(this);
		}

		::System::Boolean HasResource(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_HASRESOURCE_OFFSET))(this, F001312809ED3B48);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_WORLDID_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneResourceCfg* get_ResourceConfig()
		{
			return ((::miHoYo::HYG::GameSceneResourceCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_RESOURCECONFIG_OFFSET))(this);
		}

		::miHoYo::HYG::GameScene* get_Scene()
		{
			return ((::miHoYo::HYG::GameScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_SCENE_OFFSET))(this);
		}

		::System::Boolean HasData(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_HASDATA_OFFSET))(this, F001312809ED3B48);
		}

		::UnityEngine::GameObject* get_Root()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_ROOT_OFFSET))(this);
		}

		::System::Boolean HasBehavior(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_HASBEHAVIOR_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::GameSceneLoadingStatus get_LoadingStatus()
		{
			return ((::miHoYo::HYG::GameSceneLoadingStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_LOADINGSTATUS_OFFSET))(this);
		}

		::System::UInt32 get_EncounterNpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_ENCOUNTERNPCCFGID_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneBehavior* GetBehavior(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::GameSceneBehavior*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GETBEHAVIOR_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::GameSceneCfg* get_Config()
		{
			return ((::miHoYo::HYG::GameSceneCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_CONFIG_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneData* GetData(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::GameSceneData*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GETDATA_OFFSET))(this, F001312809ED3B48);
		}

		::System::String* get_SceneName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_SCENENAME_OFFSET))(this);
		}

		::System::Void ThrowIfNotAllowedToModifyComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_THROWIFNOTALLOWEDTOMODIFYCOMPONENT_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_AUTHORITYUID_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneResource* GetResource_1(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::GameSceneResource*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GETRESOURCE_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Boolean get_IsSyncMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_ISSYNCMODE_OFFSET))(this);
		}

		::System::Void ThrowIfNotAllowedToModifyResource()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_THROWIFNOTALLOWEDTOMODIFYRESOURCE_OFFSET))(this);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Void ThrowIfNotAllowedToPostTimerEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_THROWIFNOTALLOWEDTOPOSTTIMEREVENT_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneIndex get_SceneIndex()
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_ISVALID_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_CONFIGID_OFFSET))(this);
		}

		::System::Boolean get_HasSceneResourceIdChanged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_HASSCENERESOURCEIDCHANGED_OFFSET))(this);
		}

		::EDCEBC3BC20808D9* get_TickEngine()
		{
			return ((::EDCEBC3BC20808D9*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_TICKENGINE_OFFSET))(this);
		}

		::miHoYo::GameSceneType get_SceneType()
		{
			return ((::miHoYo::GameSceneType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_SCENETYPE_OFFSET))(this);
		}

		::System::Boolean get_CanModifyComponent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_CANMODIFYCOMPONENT_OFFSET))(this);
		}

		::System::Void PostTimerEvent(::System::Single AFD5C6E23FE127FA, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_POSTTIMEREVENT_OFFSET))(this, AFD5C6E23FE127FA, B3D271288425E9AB);
		}

		::System::Void PostFrameEvent(::System::Int32 F0A5754B0371C936, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_POSTFRAMEEVENT_OFFSET))(this, F0A5754B0371C936, B3D271288425E9AB);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEACCESSOR_GET_OWNERUID_OFFSET))(this);
		}
	};
}
