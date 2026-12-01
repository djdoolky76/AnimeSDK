#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/ConfigModuleAccessEvent.h"
#include "unitysdk/ConfigModuleLib/Runtime/ConfigModuleAccessLoadAction.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpStatus.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/UnloadPhase.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ConfigModuleLib/Runtime/ConfigModuleAccessObserver_LoadMark.h"
#include "unitysdk/ConfigModuleLib/Runtime/ConfigModuleAccessObserver_Scope.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskResourceLoadInfo.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class ConfigModule; }
namespace ConfigModuleLib::Runtime { class ConfigModuleAccessObserver_AccessFrame; }
namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace Foundation::AssetLoadTask { class IAssetLoadTaskResourceObserver; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ASSETPATHSOF_1_OFFSET UNITYSDK_OFFSET(0x1F197780)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ASSETPATHSOF_OFFSET UNITYSDK_OFFSET(0x1F197730)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_BEGINPRELOADPHASE_OFFSET UNITYSDK_OFFSET(0x1F197070)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_BEGINSYNCLOAD_OFFSET UNITYSDK_OFFSET(0x1F197220)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_BEGINUNLOADPHASE_1_OFFSET UNITYSDK_OFFSET(0x1F197170)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_BEGINUNLOADPHASE_OFFSET UNITYSDK_OFFSET(0x1F197120)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_CANRECORD_OFFSET UNITYSDK_OFFSET(0x1F196FF0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_CAPTURESTACK_OFFSET UNITYSDK_OFFSET(0x1F197910)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_CLONEPATHS_OFFSET UNITYSDK_OFFSET(0x1F1977C0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_COPYPATHS_OFFSET UNITYSDK_OFFSET(0x1F1975F0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_CREATETASKCHAINRESOURCEOBSERVER_OFFSET UNITYSDK_OFFSET(0x1F1973E0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_DATANAMEOF_OFFSET UNITYSDK_OFFSET(0x1F197800)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_EMITACCESSNONE_OFFSET UNITYSDK_OFFSET(0x1F197840)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_EMIT_OFFSET UNITYSDK_OFFSET(0x1F1978D0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ENDSYNCLOAD_OFFSET UNITYSDK_OFFSET(0x1F197280)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_GET_CURRENTPRELOADPHASE_OFFSET UNITYSDK_OFFSET(0x1F196FA0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x1F196DE0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_GET_ONRECORD_OFFSET UNITYSDK_OFFSET(0x1F196EA0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1F196F60)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ISFRAMEWORKSTACKFRAME_OFFSET UNITYSDK_OFFSET(0x1F197950)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ISMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x1F196FB0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ISSTACKFRAMEFROM_OFFSET UNITYSDK_OFFSET(0x1F197990)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_NOWUS_OFFSET UNITYSDK_OFFSET(0x1F197030)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_PEEKSYNCLOADROOT_OFFSET UNITYSDK_OFFSET(0x1F1976B0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDPRELOAD_OFFSET UNITYSDK_OFFSET(0x1F197390)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDREADY_OFFSET UNITYSDK_OFFSET(0x1F197340)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDSYNCLOAD_OFFSET UNITYSDK_OFFSET(0x1F1972E0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDTASKCHAINPRELOAD_OFFSET UNITYSDK_OFFSET(0x1F1974A0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDTASKCHAINSYNCLOADPATHS_OFFSET UNITYSDK_OFFSET(0x1F197570)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDTASKCHAINSYNCLOAD_OFFSET UNITYSDK_OFFSET(0x1F197500)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDUNLOAD_OFFSET UNITYSDK_OFFSET(0x1F197630)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RESUMEPRELOADPHASE_OFFSET UNITYSDK_OFFSET(0x1F1970C0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SETTLETASKCHAINSYNCLOAD_OFFSET UNITYSDK_OFFSET(0x1F197430)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x1F196E40)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SET_ONRECORD_OFFSET UNITYSDK_OFFSET(0x1F196F00)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SUPPRESS_OFFSET UNITYSDK_OFFSET(0x1F1971D0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TOLOADACTION_OFFSET UNITYSDK_OFFSET(0x1F197890)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TRIMSTALEFRAMES_OFFSET UNITYSDK_OFFSET(0x1F197670)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TRYNOTESTARTEDINSIDE_OFFSET UNITYSDK_OFFSET(0x1F1976F0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1979E0)

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int ConfigModuleAccessObserver_TypeDefinitionIndex = 8547;

	class ConfigModuleAccessObserver : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Stack_1<::System::Object*>** StaticGet_s_accessFrames()
		{
			return (::System::Collections::Generic::Stack_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x6E50);
		}
		static ::System::Collections::Generic::HashSet_1<::ConfigModuleLib::Runtime::LoadOp*>** StaticGet_s_readyHitOps()
		{
			return (::System::Collections::Generic::HashSet_1<::ConfigModuleLib::Runtime::LoadOp*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x6E58);
		}
		static ::System::String** StaticGet_s_unloadPhase()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x6E60);
		}
		static ::System::Action_1<::ConfigModuleLib::Runtime::ConfigModuleAccessEvent>** StaticGet_s_onRecord()
		{
			return (::System::Action_1<::ConfigModuleLib::Runtime::ConfigModuleAccessEvent>**)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x6E68);
		}
		static ::System::String** StaticGet_s_preloadPhase()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x6E70);
		}
		static ::System::Double* StaticGet_s_ticksToMs()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x3760);
		}
		static ::System::Int32* StaticGet_s_callbackErrorLogged()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x3768);
		}
		static ::System::Int32* StaticGet_s_readyHitFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x376C);
		}
		static ::System::Int32* StaticGet_StackMaxFrames()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x3770);
		}
		static ::System::Boolean* StaticGet_s_enabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x3774);
		}
		static ::System::Boolean* StaticGet_s_inCallback()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x3775);
		}
		static ::System::Int32* StaticGet_s_suppressDepth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x3778);
		}
		static ::System::Int32* StaticGet_StackMaxLineLength()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x377C);
		}
		static ::System::Int32* StaticGet_s_mainThreadId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ConfigModuleAccessObserver_TypeDefinitionIndex)->GetStaticField(0x3780);
		}
		// static const ::System::Int64 UnixEpochTicks = 0x89F7FF5F7B58000; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_GET_ENABLED_OFFSET))();
		}

		static ::System::Void set_Enabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SET_ENABLED_OFFSET))(value);
		}

		static ::System::Action_1<::ConfigModuleLib::Runtime::ConfigModuleAccessEvent>* get_OnRecord()
		{
			return ((::System::Action_1<::ConfigModuleLib::Runtime::ConfigModuleAccessEvent>*(*)())((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_GET_ONRECORD_OFFSET))();
		}

		static ::System::Void set_OnRecord(::System::Action_1<::ConfigModuleLib::Runtime::ConfigModuleAccessEvent>* value)
		{
			return ((::System::Void(*)(::System::Action_1<::ConfigModuleLib::Runtime::ConfigModuleAccessEvent>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SET_ONRECORD_OFFSET))(value);
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_INITIALIZE_OFFSET))();
		}

		static ::System::String* get_CurrentPreloadPhase()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_GET_CURRENTPRELOADPHASE_OFFSET))();
		}

		static ::System::Boolean IsMainThread()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ISMAINTHREAD_OFFSET))();
		}

		static ::System::Boolean CanRecord()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_CANRECORD_OFFSET))();
		}

		static ::System::Int64 NowUs()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_NOWUS_OFFSET))();
		}

		static ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope BeginPreloadPhase(::ConfigModuleLib::Runtime::LoadPhase phase)
		{
			return ((::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope(*)(::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_BEGINPRELOADPHASE_OFFSET))(phase);
		}

		static ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope ResumePreloadPhase(::System::String* phaseName)
		{
			return ((::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope(*)(::System::String*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RESUMEPRELOADPHASE_OFFSET))(phaseName);
		}

		static ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope BeginUnloadPhase(::ConfigModuleLib::Runtime::UnloadPhase phase)
		{
			return ((::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope(*)(::ConfigModuleLib::Runtime::UnloadPhase))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_BEGINUNLOADPHASE_OFFSET))(phase);
		}

		static ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope BeginUnloadPhase_1(::System::String* phaseName)
		{
			return ((::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope(*)(::System::String*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_BEGINUNLOADPHASE_1_OFFSET))(phaseName);
		}

		static ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope Suppress()
		{
			return ((::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope(*)())((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SUPPRESS_OFFSET))();
		}

		static ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark BeginSyncLoad(::ConfigModuleLib::Runtime::LoadOp* op)
		{
			return ((::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark(*)(::ConfigModuleLib::Runtime::LoadOp*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_BEGINSYNCLOAD_OFFSET))(op);
		}

		static ::System::Void EndSyncLoad(::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark mark)
		{
			return ((::System::Void(*)(::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ENDSYNCLOAD_OFFSET))(mark);
		}

		static ::System::Void RecordSyncLoad(::ConfigModuleLib::Runtime::LoadOp* op, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark mark, ::System::Collections::Generic::List_1<::System::String*>* assetPaths)
		{
			return ((::System::Void(*)(::ConfigModuleLib::Runtime::LoadOp*, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDSYNCLOAD_OFFSET))(op, mark, assetPaths);
		}

		static ::System::Void RecordReady(::ConfigModuleLib::Runtime::LoadOp* op, ::System::Collections::Generic::List_1<::System::String*>* assetPaths)
		{
			return ((::System::Void(*)(::ConfigModuleLib::Runtime::LoadOp*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDREADY_OFFSET))(op, assetPaths);
		}

		static ::System::Void RecordPreload(::ConfigModuleLib::Runtime::LoadOp* op, ::System::Collections::Generic::List_1<::System::String*>* assetPaths)
		{
			return ((::System::Void(*)(::ConfigModuleLib::Runtime::LoadOp*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDPRELOAD_OFFSET))(op, assetPaths);
		}

		static ::Foundation::AssetLoadTask::IAssetLoadTaskResourceObserver* CreateTaskChainResourceObserver(::ConfigModuleLib::Runtime::LoadOp* op, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>* onPathsObserved)
		{
			return ((::Foundation::AssetLoadTask::IAssetLoadTaskResourceObserver*(*)(::ConfigModuleLib::Runtime::LoadOp*, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_CREATETASKCHAINRESOURCEOBSERVER_OFFSET))(op, onPathsObserved);
		}

		static ::System::Void SettleTaskChainSyncLoad(::ConfigModuleLib::Runtime::LoadOp* op, ::Foundation::AssetLoadTask::IAssetLoadTaskResourceObserver* resourceObserver, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark mark, ::System::Collections::Generic::List_1<::System::String*>* observedPaths)
		{
			return ((::System::Void(*)(::ConfigModuleLib::Runtime::LoadOp*, ::Foundation::AssetLoadTask::IAssetLoadTaskResourceObserver*, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SETTLETASKCHAINSYNCLOAD_OFFSET))(op, resourceObserver, mark, observedPaths);
		}

		static ::System::Void RecordTaskChainPreload(::ConfigModuleLib::Runtime::LoadOp* op, ::System::String* preloadPhase, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>* onPathsObserved)
		{
			return ((::System::Void(*)(::ConfigModuleLib::Runtime::LoadOp*, ::System::String*, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDTASKCHAINPRELOAD_OFFSET))(op, preloadPhase, info, onPathsObserved);
		}

		static ::System::Void RecordTaskChainSyncLoad(::ConfigModuleLib::Runtime::LoadOp* op, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame* root, ::ConfigModuleLib::Runtime::ConfigModuleAccessLoadAction action, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>* onPathsObserved)
		{
			return ((::System::Void(*)(::ConfigModuleLib::Runtime::LoadOp*, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame*, ::ConfigModuleLib::Runtime::ConfigModuleAccessLoadAction, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDTASKCHAINSYNCLOAD_OFFSET))(op, root, action, info, onPathsObserved);
		}

		static ::System::Void RecordTaskChainSyncLoadPaths(::ConfigModuleLib::Runtime::LoadOp* op, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame* root, ::ConfigModuleLib::Runtime::ConfigModuleAccessLoadAction action, ::System::Collections::Generic::List_1<::System::String*>* paths, ::System::Single loadMs, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>* onPathsObserved)
		{
			return ((::System::Void(*)(::ConfigModuleLib::Runtime::LoadOp*, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame*, ::ConfigModuleLib::Runtime::ConfigModuleAccessLoadAction, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDTASKCHAINSYNCLOADPATHS_OFFSET))(op, root, action, paths, loadMs, onPathsObserved);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* CopyPaths(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_COPYPATHS_OFFSET))(info);
		}

		static ::System::Void RecordUnload(::ConfigModuleLib::Runtime::ConfigModule* module)
		{
			return ((::System::Void(*)(::ConfigModuleLib::Runtime::ConfigModule*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_RECORDUNLOAD_OFFSET))(module);
		}

		static ::System::Void TrimStaleFrames(::System::Int32 frameCount)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TRIMSTALEFRAMES_OFFSET))(frameCount);
		}

		static ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame* PeekSyncLoadRoot()
		{
			return ((::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame*(*)())((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_PEEKSYNCLOADROOT_OFFSET))();
		}

		static ::System::Boolean TryNoteStartedInside(::ConfigModuleLib::Runtime::LoadOp* op)
		{
			return ((::System::Boolean(*)(::ConfigModuleLib::Runtime::LoadOp*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TRYNOTESTARTEDINSIDE_OFFSET))(op);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* AssetPathsOf(::Foundation::AssetPath path)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::Foundation::AssetPath))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ASSETPATHSOF_OFFSET))(path);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* AssetPathsOf_1(::Il2CppArray<::Foundation::AssetPath>* paths)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::Il2CppArray<::Foundation::AssetPath>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ASSETPATHSOF_1_OFFSET))(paths);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* ClonePaths(::System::Collections::Generic::List_1<::System::String*>* paths)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_CLONEPATHS_OFFSET))(paths);
		}

		static ::System::String* DataNameOf(::ConfigModuleLib::Runtime::LoadOp* op)
		{
			return ((::System::String*(*)(::ConfigModuleLib::Runtime::LoadOp*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_DATANAMEOF_OFFSET))(op);
		}

		static ::System::Void EmitAccessNone(::ConfigModuleLib::Runtime::LoadOp* op, ::System::Int64 timestampUs, ::System::Collections::Generic::List_1<::System::String*>* assetPaths)
		{
			return ((::System::Void(*)(::ConfigModuleLib::Runtime::LoadOp*, ::System::Int64, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_EMITACCESSNONE_OFFSET))(op, timestampUs, assetPaths);
		}

		static ::ConfigModuleLib::Runtime::ConfigModuleAccessLoadAction ToLoadAction(::ConfigModuleLib::Runtime::LoadOpStatus before)
		{
			return ((::ConfigModuleLib::Runtime::ConfigModuleAccessLoadAction(*)(::ConfigModuleLib::Runtime::LoadOpStatus))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TOLOADACTION_OFFSET))(before);
		}

		static ::System::Void Emit(::ConfigModuleLib::Runtime::ConfigModuleAccessEvent& evt)
		{
			return ((::System::Void(*)(::ConfigModuleLib::Runtime::ConfigModuleAccessEvent&))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_EMIT_OFFSET))(evt);
		}

		static ::Il2CppArray<::System::String*>* CaptureStack()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_CAPTURESTACK_OFFSET))();
		}

		static ::System::Boolean IsFrameworkStackFrame(::System::String* line)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ISFRAMEWORKSTACKFRAME_OFFSET))(line);
		}

		static ::System::Boolean IsStackFrameFrom(::System::String* line, ::System::Type* type)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ISSTACKFRAMEFROM_OFFSET))(line, type);
		}
	};
}
