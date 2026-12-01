#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJCALJFADBF.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/IJPEDOIGLOI.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class AreaCategoryInOutSubsystem_CategoryCheckState; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_CANCELCHECKLOOP_OFFSET UNITYSDK_OFFSET(0x13DF98B0)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_CANPUBLISHRESULT_OFFSET UNITYSDK_OFFSET(0x13DFA3B0)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_CHECKLOOP_OFFSET UNITYSDK_OFFSET(0x13DF9760)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_COLLECTAREAHITRESULT_OFFSET UNITYSDK_OFFSET(0x13DFA650)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_DISPOSECANCELEDTOKENSOURCE_OFFSET UNITYSDK_OFFSET(0x13DFB150)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_GETAREABYPOSITIONASYNC_OFFSET UNITYSDK_OFFSET(0x13DFB310)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_ISCHECKINTERVALREACHED_OFFSET UNITYSDK_OFFSET(0x13DFA170)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_ONAREAENTER_OFFSET UNITYSDK_OFFSET(0x13DFAC50)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_ONAREAEXIT_OFFSET UNITYSDK_OFFSET(0x13DFAAB0)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13DF9620)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13DF97E0)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_PUBLISHAREAHITRESULTS_OFFSET UNITYSDK_OFFSET(0x13DFA800)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_RECONCILECATEGORIES_OFFSET UNITYSDK_OFFSET(0x13DF9C80)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_REGISTER_OFFSET UNITYSDK_OFFSET(0x13DF9930)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_RUNAREACHECKSONTHREAD_OFFSET UNITYSDK_OFFSET(0x13DFA410)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_TRYFINDBESTAREA_OFFSET UNITYSDK_OFFSET(0x13DFADF0)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_TRYGETCURRENTAREA_OFFSET UNITYSDK_OFFSET(0x13DFB1C0)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_TRYREFRESHCACHEDAREAS_OFFSET UNITYSDK_OFFSET(0x13DFA1E0)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x13DF9AF0)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13DFB560)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x13DFB440)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13DFB5C0)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13DFB650)

namespace MoleMole
{
	inline static constexpr unsigned int AreaCategoryInOutSubsystem_TypeDefinitionIndex = 65811;

	class AreaCategoryInOutSubsystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_UniTaskCallback_CF6A341C_L108_P3719()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(AreaCategoryInOutSubsystem_TypeDefinitionIndex)->GetStaticField(0x14B70);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_UniTaskCallback_CF6A341C_L379_P13442()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(AreaCategoryInOutSubsystem_TypeDefinitionIndex)->GetStaticField(0x14B78);
		}
		// static const ::System::Int32 CheckLoopWakeupMilliseconds = 0x32; // 0x0
		::System::Collections::Generic::Dictionary_2<::BJCALJFADBF, ::System::Object*>* _categoryStates; // 0x10
		::System::Threading::CancellationTokenSource* _destroyCancellationTokenSource; // 0x18
		::System::Collections::Generic::Dictionary_2<::BJCALJFADBF, ::System::Int32>* _registrationRefCount; // 0x20
		::System::Int32 _checkLoopWakeupMilliseconds; // 0x28
		::System::Boolean _isWillDestroy; // 0x2C
		::System::Boolean _categoriesDirty; // 0x2D
		::System::Boolean _isChecking; // 0x2E
		::System::Byte _padding0[0x1];
		::System::Single _checkIntervalSeconds; // 0x30
		::System::Single _lastCheckStartTime; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void Register(::BJCALJFADBF categoryType)
		{
			return ((::System::Void(*)(::PVOID, ::BJCALJFADBF))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_REGISTER_OFFSET))(this, categoryType);
		}

		::System::Void Unregister(::BJCALJFADBF categoryType)
		{
			return ((::System::Void(*)(::PVOID, ::BJCALJFADBF))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_UNREGISTER_OFFSET))(this, categoryType);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid CheckLoop(::System::Threading::CancellationToken cancellationToken)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_CHECKLOOP_OFFSET))(this, cancellationToken);
		}

		::System::Void ReconcileCategories()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_RECONCILECATEGORIES_OFFSET))(this);
		}

		::System::Boolean IsCheckIntervalReached(::System::Single now)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_ISCHECKINTERVALREACHED_OFFSET))(this, now);
		}

		::System::Boolean TryRefreshCachedAreas()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_TRYREFRESHCACHEDAREAS_OFFSET))(this);
		}

		::System::Boolean CanPublishResult(::System::Threading::CancellationToken cancellationToken)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_CANPUBLISHRESULT_OFFSET))(this, cancellationToken);
		}

		::System::Void RunAreaChecksOnThread(::UnityEngine::Vector3 playerPos, ::System::Threading::CancellationToken cancellationToken)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_RUNAREACHECKSONTHREAD_OFFSET))(this, playerPos, cancellationToken);
		}

		::System::Void PublishAreaHitResults()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_PUBLISHAREAHITRESULTS_OFFSET))(this);
		}

		::System::Void OnAreaEnter(::BJCALJFADBF categoryType, ::System::String* sceneNameId, ::MoleMole::Config::SceneConfigRuntimeDataArea area)
		{
			return ((::System::Void(*)(::PVOID, ::BJCALJFADBF, ::System::String*, ::MoleMole::Config::SceneConfigRuntimeDataArea))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_ONAREAENTER_OFFSET))(this, categoryType, sceneNameId, area);
		}

		::System::Void OnAreaExit(::BJCALJFADBF categoryType, ::System::String* sceneNameId, ::MoleMole::Config::SceneConfigRuntimeDataArea area)
		{
			return ((::System::Void(*)(::PVOID, ::BJCALJFADBF, ::System::String*, ::MoleMole::Config::SceneConfigRuntimeDataArea))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_ONAREAEXIT_OFFSET))(this, categoryType, sceneNameId, area);
		}

		::System::Void CollectAreaHitResult(::MoleMole::AreaCategoryInOutSubsystem_CategoryCheckState* state, ::UnityEngine::Vector3 playerPos, ::System::Threading::CancellationToken cancellationToken)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AreaCategoryInOutSubsystem_CategoryCheckState*, ::UnityEngine::Vector3, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_COLLECTAREAHITRESULT_OFFSET))(this, state, playerPos, cancellationToken);
		}

		static ::System::Boolean TryFindBestArea(::System::Collections::Generic::List_1<::MoleMole::Config::SceneConfigRuntimeDataArea>* areas, ::UnityEngine::Vector3 position, ::System::String*& sceneNameId, ::MoleMole::Config::SceneConfigRuntimeDataArea& hitArea, ::System::Threading::CancellationToken cancellationToken)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::MoleMole::Config::SceneConfigRuntimeDataArea>*, ::UnityEngine::Vector3, ::System::String*&, ::MoleMole::Config::SceneConfigRuntimeDataArea&, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_TRYFINDBESTAREA_OFFSET))(areas, position, sceneNameId, hitArea, cancellationToken);
		}

		::System::Void CancelCheckLoop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_CANCELCHECKLOOP_OFFSET))(this);
		}

		::System::Void DisposeCanceledTokenSource()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_DISPOSECANCELEDTOKENSOURCE_OFFSET))(this);
		}

		::System::Boolean TryGetCurrentArea(::BJCALJFADBF categoryType, ::System::String*& sceneNameId, ::System::Collections::Generic::List_1<::System::String*>*& areaTagList)
		{
			return ((::System::Boolean(*)(::PVOID, ::BJCALJFADBF, ::System::String*&, ::System::Collections::Generic::List_1<::System::String*>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_TRYGETCURRENTAREA_OFFSET))(this, categoryType, sceneNameId, areaTagList);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::IJPEDOIGLOI> GetAreaByPositionAsync(::BJCALJFADBF categoryType, ::UnityEngine::Vector3 position, ::System::Threading::CancellationToken cancellationToken)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::IJPEDOIGLOI>(*)(::PVOID, ::BJCALJFADBF, ::UnityEngine::Vector3, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM_GETAREABYPOSITIONASYNC_OFFSET))(this, categoryType, position, cancellationToken);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}
	};
}
