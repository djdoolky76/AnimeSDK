#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/Config/StageEntry_StreamingSceneType.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"

class KKMNHJOKEFF;
namespace MoleMole { class MonoStageEnv; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class StageEntryMode; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_STAGEENTRY_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x1D8A91F0)
#define MOLEMOLE_CONFIG_STAGEENTRY_CALCSTREAMINGSCENENAME_OFFSET UNITYSDK_OFFSET(0x1D8A9D40)
#define MOLEMOLE_CONFIG_STAGEENTRY_CALCSTREAMINGV2SCENENAME_OFFSET UNITYSDK_OFFSET(0x1D8AA0A0)
#define MOLEMOLE_CONFIG_STAGEENTRY_GETREALSCENENAMEFORLOADING_OFFSET UNITYSDK_OFFSET(0x1D8A9EF0)
#define MOLEMOLE_CONFIG_STAGEENTRY_GETSTAGELOCATIONNAME_OFFSET UNITYSDK_OFFSET(0x1D8A9830)
#define MOLEMOLE_CONFIG_STAGEENTRY_GETSTREAMINGSCENENAME_OFFSET UNITYSDK_OFFSET(0x1D8A9F40)
#define MOLEMOLE_CONFIG_STAGEENTRY_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x1D8A9170)
#define MOLEMOLE_CONFIG_STAGEENTRY_GET_ENVPREFABPATH_OFFSET UNITYSDK_OFFSET(0x1D8A91C0)
#define MOLEMOLE_CONFIG_STAGEENTRY_GET_SCENEASYNCOPTION_OFFSET UNITYSDK_OFFSET(0x1D8A91D0)
#define MOLEMOLE_CONFIG_STAGEENTRY_GET_SKIPLOADSCENE_OFFSET UNITYSDK_OFFSET(0x1D8A9000)
#define MOLEMOLE_CONFIG_STAGEENTRY_GET_STAGEAVATARCAMERAKEY_OFFSET UNITYSDK_OFFSET(0x1D8A91A0)
#define MOLEMOLE_CONFIG_STAGEENTRY_GET_STAGENAME_OFFSET UNITYSDK_OFFSET(0x1D8A9180)
#define MOLEMOLE_CONFIG_STAGEENTRY_GET_STAGESCENEPATH_OFFSET UNITYSDK_OFFSET(0x1D8A9190)
#define MOLEMOLE_CONFIG_STAGEENTRY_GET_STAGESCRIPTPATH_OFFSET UNITYSDK_OFFSET(0x1D8A91B0)
#define MOLEMOLE_CONFIG_STAGEENTRY_LOADPERPSTAGEASYNC_OFFSET UNITYSDK_OFFSET(0x1D8A9630)
#define MOLEMOLE_CONFIG_STAGEENTRY_LOADSTAGEENV_OFFSET UNITYSDK_OFFSET(0x1D8A9880)
#define MOLEMOLE_CONFIG_STAGEENTRY_MODIFYMEMORYSETTINGSAFTERSCENELOAD_OFFSET UNITYSDK_OFFSET(0x1D8A9CF0)
#define MOLEMOLE_CONFIG_STAGEENTRY_NOTIFYSTAGESCENEALLREADY_OFFSET UNITYSDK_OFFSET(0x1D8A9720)
#define MOLEMOLE_CONFIG_STAGEENTRY_SETSKIPLOADSCENE_OFFSET UNITYSDK_OFFSET(0x1D8A9100)
#define MOLEMOLE_CONFIG_STAGEENTRY_UNLOADSTAGE_1_OFFSET UNITYSDK_OFFSET(0x1D8A9400)
#define MOLEMOLE_CONFIG_STAGEENTRY_UNLOADSTAGE_OFFSET UNITYSDK_OFFSET(0x1D8A9240)
#define MOLEMOLE_CONFIG_STAGEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8AA1A0)
#define MOLEMOLE_CONFIG_STAGEENTRY__LOADPERPSTAGEASYNC_G__WAITDELAYEDCALLASYNC_27_1_OFFSET UNITYSDK_OFFSET(0x1D8AA390)
#define MOLEMOLE_CONFIG_STAGEENTRY__LOADPERPSTAGEASYNC_G__WAITMESHSTREAMINGASYNC_27_2_OFFSET UNITYSDK_OFFSET(0x1D8AA460)
#define MOLEMOLE_CONFIG_STAGEENTRY__LOADPERPSTAGEASYNC_G__WAITSCENELOADEDASYNC_27_0_OFFSET UNITYSDK_OFFSET(0x1D8AA280)

namespace MoleMole::Config
{
	inline static constexpr unsigned int StageEntry_TypeDefinitionIndex = 70438;

	class StageEntry : public ::System::Object
	{
	public:
		::System::String* stageName; // 0x10
		::Foundation::AssetRequestHandle _lastKeptScene; // 0x18
		::Il2CppArray<::System::String*>* stageScriptPath; // 0x38
		::Foundation::AssetRequestHandle _sceneAsyncOption; // 0x40
		::System::String* stageAvatarCamerakey; // 0x60
		::System::Collections::Generic::List_1<::System::String*>* highMemorySceneNames; // 0x68
		::MoleMole::Config::StageEntryMode* stageEntryMode; // 0x70
		::System::Boolean MarkDel; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean get_SkipLoadScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_GET_SKIPLOADSCENE_OFFSET))(this);
		}

		::System::Void SetSkipLoadScene(::Foundation::AssetRequestHandle lastKeptScene)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_SETSKIPLOADSCENE_OFFSET))(this, lastKeptScene);
		}

		::System::Object* get_CustomData()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_GET_CUSTOMDATA_OFFSET))(this);
		}

		::System::String* get_StageName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_GET_STAGENAME_OFFSET))(this);
		}

		::System::String* get_StageScenePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_GET_STAGESCENEPATH_OFFSET))(this);
		}

		::System::String* get_StageAvatarCameraKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_GET_STAGEAVATARCAMERAKEY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_StageScriptPath()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_GET_STAGESCRIPTPATH_OFFSET))(this);
		}

		::System::String* get_EnvPrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_GET_ENVPREFABPATH_OFFSET))(this);
		}

		::Foundation::AssetRequestHandle get_SceneAsyncOption()
		{
			return ((::Foundation::AssetRequestHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_GET_SCENEASYNCOPTION_OFFSET))(this);
		}

		static ::MoleMole::Config::StageEntry* Allocate(::KKMNHJOKEFF* configTemplateExt)
		{
			return ((::MoleMole::Config::StageEntry*(*)(::KKMNHJOKEFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_ALLOCATE_OFFSET))(configTemplateExt);
		}

		::System::Void UnloadStage(::System::Boolean isSameScenePath, ::MoleMole::Battle::Entity* stageEntity, ::System::Action* unloadCompleted)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Battle::Entity*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_UNLOADSTAGE_OFFSET))(this, isSameScenePath, stageEntity, unloadCompleted);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Object*> LoadPerpStageAsync(::System::UInt32 stageEntityID, ::MoleMole::Config::TimePeriodType time)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Object*>(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::TimePeriodType))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_LOADPERPSTAGEASYNC_OFFSET))(this, stageEntityID, time);
		}

		static ::System::Void NotifyStageSceneAllReady()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_NOTIFYSTAGESCENEALLREADY_OFFSET))();
		}

		::System::String* GetStageLocationName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_GETSTAGELOCATIONNAME_OFFSET))(this);
		}

		::MoleMole::MonoStageEnv* LoadStageEnv()
		{
			return ((::MoleMole::MonoStageEnv*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_LOADSTAGEENV_OFFSET))(this);
		}

		::System::Void ModifyMemorySettingsAfterSceneLoad(::System::String* realSceneName)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_MODIFYMEMORYSETTINGSAFTERSCENELOAD_OFFSET))(this, realSceneName);
		}

		static ::System::String* CalcStreamingSceneName(::System::String* path)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_CALCSTREAMINGSCENENAME_OFFSET))(path);
		}

		static ::System::String* GetRealSceneNameForLoading(::System::String* oldPath, ::MoleMole::Config::StageEntry_StreamingSceneType& stype)
		{
			return ((::System::String*(*)(::System::String*, ::MoleMole::Config::StageEntry_StreamingSceneType&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_GETREALSCENENAMEFORLOADING_OFFSET))(oldPath, stype);
		}

		static ::System::String* CalcStreamingV2SceneName(::System::String* path)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_CALCSTREAMINGV2SCENENAME_OFFSET))(path);
		}

		static ::System::String* GetStreamingSceneName(::System::String* path, ::MoleMole::Config::StageEntry_StreamingSceneType& stype)
		{
			return ((::System::String*(*)(::System::String*, ::MoleMole::Config::StageEntry_StreamingSceneType&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_GETSTREAMINGSCENENAME_OFFSET))(path, stype);
		}

		::System::Void UnloadStage_1(::System::Action* unloadCompleted)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY_UNLOADSTAGE_1_OFFSET))(this, unloadCompleted);
		}

		static ::Cysharp::Threading::Tasks::UniTask _LoadPerpStageAsync_g__WaitSceneLoadedAsync_27_0(::Foundation::AssetRequestHandle handle)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY__LOADPERPSTAGEASYNC_G__WAITSCENELOADEDASYNC_27_0_OFFSET))(handle);
		}

		static ::Cysharp::Threading::Tasks::UniTask _LoadPerpStageAsync_g__WaitDelayedCallAsync_27_1(::System::Single delay)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY__LOADPERPSTAGEASYNC_G__WAITDELAYEDCALLASYNC_27_1_OFFSET))(delay);
		}

		static ::Cysharp::Threading::Tasks::UniTask _LoadPerpStageAsync_g__WaitMeshStreamingAsync_27_2()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY__LOADPERPSTAGEASYNC_G__WAITMESHSTREAMINGASYNC_27_2_OFFSET))();
		}
	};
}
