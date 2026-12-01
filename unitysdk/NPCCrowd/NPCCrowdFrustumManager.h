#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/FrustumRegistry.h"
#include "unitysdk/NPCCrowd/FrustumTargetPairInt.h"
#include "unitysdk/NPCCrowd/NPCCrowdModuleManagerBase.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/NPCCrowd/FrustumRegisterData.h"

namespace NPCCrowd { class INPCCrowdFrustumObserverInterface; }
namespace NPCCrowd { class INPCCrowdFrustumPositionInterface; }
namespace NPCCrowd { class NPCCrowdFrustumManager_NpcCrowdFrustumCheck; }
namespace NPCCrowd { class NPCIDGeneratorInt; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_COMMONREGISTERUPDATE_OFFSET UNITYSDK_OFFSET(0x18A52190)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_GET_OFFSET UNITYSDK_OFFSET(0x18A50CF0)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x18A50E70)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_INTERNALUNREGISTERUPDATE_OFFSET UNITYSDK_OFFSET(0x18A52E20)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18A51700)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18A51900)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18A51210)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_PRELATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18A50F30)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_PROCESSPENDINGUNREGISTER_OFFSET UNITYSDK_OFFSET(0x18A51530)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_REGISTERTARGET_OFFSET UNITYSDK_OFFSET(0x18A52900)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_REGISTERUPDATE_OFFSET UNITYSDK_OFFSET(0x18A52320)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_REMOVETARGET_OFFSET UNITYSDK_OFFSET(0x18A52D30)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_TRYGETREGISTRYHANDLERSBYTASKIDX_OFFSET UNITYSDK_OFFSET(0x18A51E90)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_TRYGETREGISTRY_OFFSET UNITYSDK_OFFSET(0x18A51FA0)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_TRYGETTARGET_OFFSET UNITYSDK_OFFSET(0x18A51D80)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_TRYSETREGISTRY_OFFSET UNITYSDK_OFFSET(0x18A52090)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_UNREGISTERUPDATE_OFFSET UNITYSDK_OFFSET(0x18A52870)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_UPDATETARGET_OFFSET UNITYSDK_OFFSET(0x18A52C00)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_WAIT_OFFSET UNITYSDK_OFFSET(0x18A511B0)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x18A534A0)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER___BASE_INIT_OFFSET UNITYSDK_OFFSET(0x18A53750)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER___BASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18A537E0)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18A53880)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER___BASE_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18A53910)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER___BASE_PRELATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18A539B0)

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCCrowdFrustumManager_TypeDefinitionIndex = 78885;

	class NPCCrowdFrustumManager : public ::NPCCrowd::NPCCrowdModuleManagerBase
	{
	public:
		// static const ::System::Int32 MAX_REGISTYR_CNT = 0x1F40; // 0x0
		// static const ::System::Int32 MAX_TARGET_CNT = 0xDAC; // 0x0
		// static const ::System::Int32 MAX_TASK_CNT = 0x1F40; // 0x0
		::System::Collections::Generic::Dictionary_2<::NPCCrowd::INPCCrowdFrustumPositionInterface*, ::System::ValueTuple_2<::System::Int32, ::System::Int32>>* _targetIdxCache; // 0x18
		::Il2CppArray<::NPCCrowd::FrustumRegistry>* _registries; // 0x20
		::System::Collections::Generic::Dictionary_2<::NPCCrowd::FrustumTargetPairInt, ::System::Int32>* _taskIdxCache; // 0x28
		::NPCCrowd::NPCIDGeneratorInt* _handleIDGen; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::NPCCrowd::INPCCrowdFrustumPositionInterface*>* _idxTargetCache; // 0x38
		::System::Collections::Generic::HashSet_1<::NPCCrowd::INPCCrowdFrustumPositionInterface*>* _refreshTargets; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _registryHandlers; // 0x48
		::System::Collections::Generic::HashSet_1<::System::Int32>* _delayDeleteRegistry; // 0x50
		::NPCCrowd::NPCIDGeneratorInt* _targetIDGen; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* _taskIdx2Handlers; // 0x60
		::Unity::Collections::NativeArray_1<::System::Object*> _tasks; // 0x68
		::System::Byte _padding0[0x8];
		::System::Int32 _registryCount; // 0x78
		::System::Int32 _taskCount; // 0x7C
		::Unity::Jobs::JobHandle _jobHandle; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER__CTOR_OFFSET))(this);
		}

		static ::NPCCrowd::NPCCrowdFrustumManager* Get()
		{
			return ((::NPCCrowd::NPCCrowdFrustumManager*(*)())((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_GET_OFFSET))();
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_INIT_OFFSET))(this);
		}

		::System::Void PreLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_PRELATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void PostLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_POSTLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void LateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_LATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Wait()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_WAIT_OFFSET))(this);
		}

		::System::Boolean TryGetTarget(::System::Int32 idx, ::NPCCrowd::INPCCrowdFrustumPositionInterface*& target)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPCCrowd::INPCCrowdFrustumPositionInterface*&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_TRYGETTARGET_OFFSET))(this, idx, target);
		}

		::System::Boolean TryGetRegistryHandlersByTaskIdx(::System::Int32 taskIdx, ::System::Collections::Generic::List_1<::System::Int32>*& handlers)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_TRYGETREGISTRYHANDLERSBYTASKIDX_OFFSET))(this, taskIdx, handlers);
		}

		::System::Boolean TryGetRegistry(::System::Int32 handler, ::NPCCrowd::FrustumRegistry& registry)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPCCrowd::FrustumRegistry&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_TRYGETREGISTRY_OFFSET))(this, handler, registry);
		}

		::System::Boolean TrySetRegistry(::System::Int32 handler, ::NPCCrowd::FrustumRegistry registry)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPCCrowd::FrustumRegistry))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_TRYSETREGISTRY_OFFSET))(this, handler, registry);
		}

		::System::Boolean CommonRegisterUpdate(::NPCCrowd::INPCCrowdFrustumObserverInterface* observer, ::NPCCrowd::INPCCrowdFrustumPositionInterface* target, ::System::Single fov, ::NPCCrowd::NPCCrowdFrustumManager_NpcCrowdFrustumCheck* callback, ::System::Int32& frustumHandler)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::INPCCrowdFrustumObserverInterface*, ::NPCCrowd::INPCCrowdFrustumPositionInterface*, ::System::Single, ::NPCCrowd::NPCCrowdFrustumManager_NpcCrowdFrustumCheck*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_COMMONREGISTERUPDATE_OFFSET))(this, observer, target, fov, callback, frustumHandler);
		}

		::System::Void UnRegisterUpdate(::System::Int32 handlerIdx)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_UNREGISTERUPDATE_OFFSET))(this, handlerIdx);
		}

		::System::Int32 RegisterTarget(::NPCCrowd::INPCCrowdFrustumPositionInterface* target)
		{
			return ((::System::Int32(*)(::PVOID, ::NPCCrowd::INPCCrowdFrustumPositionInterface*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_REGISTERTARGET_OFFSET))(this, target);
		}

		::System::Boolean RegisterUpdate(::NPCCrowd::INPCCrowdFrustumObserverInterface* p1, ::NPCCrowd::INPCCrowdFrustumPositionInterface* p2, ::NPCCrowd::FrustumRegisterData data, ::System::Int32& handler)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::INPCCrowdFrustumObserverInterface*, ::NPCCrowd::INPCCrowdFrustumPositionInterface*, ::NPCCrowd::FrustumRegisterData, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_REGISTERUPDATE_OFFSET))(this, p1, p2, data, handler);
		}

		::System::Void UpdateTarget(::NPCCrowd::INPCCrowdFrustumPositionInterface* target, ::System::Boolean add)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::INPCCrowdFrustumPositionInterface*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_UPDATETARGET_OFFSET))(this, target, add);
		}

		::System::Void RemoveTarget(::NPCCrowd::INPCCrowdFrustumPositionInterface* target)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::INPCCrowdFrustumPositionInterface*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_REMOVETARGET_OFFSET))(this, target);
		}

		::System::Void ProcessPendingUnregister()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_PROCESSPENDINGUNREGISTER_OFFSET))(this);
		}

		::System::Void InternalUnRegisterUpdate(::NPCCrowd::FrustumRegistry registry, ::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::FrustumRegistry, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_INTERNALUNREGISTERUPDATE_OFFSET))(this, registry, index);
		}

		::System::Void __base_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER___BASE_INIT_OFFSET))(this);
		}

		::System::Void __base_LateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER___BASE_LATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_PostLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER___BASE_POSTLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_PreLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER___BASE_PRELATEUPDATE_OFFSET))(this, P0);
		}
	};
}
