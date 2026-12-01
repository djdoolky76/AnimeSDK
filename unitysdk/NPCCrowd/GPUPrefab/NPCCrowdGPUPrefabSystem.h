#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/Lod/CrowdLODDistanceSetting.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NPCCrowd::GPUPrefab { class MonoNPCCrowdGPUGroupController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_AWAKE_OFFSET UNITYSDK_OFFSET(0x108C5E00)
#define NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_GETCAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x108C5960)
#define NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_GETLODDISTANCESETTING_OFFSET UNITYSDK_OFFSET(0x108C5C70)
#define NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x108C4E40)
#define NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x108C6050)
#define NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_REFRESH_OFFSET UNITYSDK_OFFSET(0x108C5500)
#define NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_REGISTER_OFFSET UNITYSDK_OFFSET(0x108C5070)
#define NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_UNREGISTERIFEXISTS_OFFSET UNITYSDK_OFFSET(0x108C5370)
#define NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x108C51F0)
#define NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_UPDATE_OFFSET UNITYSDK_OFFSET(0x108C56D0)
#define NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x108C6260)

namespace NPCCrowd::GPUPrefab
{
	inline static constexpr unsigned int NPCCrowdGPUPrefabSystem_TypeDefinitionIndex = 47092;

	class NPCCrowdGPUPrefabSystem : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::NPCCrowd::Lod::CrowdLODDistanceSetting* StaticGet__cachedDefaultLodSetting()
		{
			return (::NPCCrowd::Lod::CrowdLODDistanceSetting*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdGPUPrefabSystem_TypeDefinitionIndex)->GetStaticField(0x4E890);
		}
		static ::NPCCrowd::GPUPrefab::NPCCrowdGPUPrefabSystem** StaticGet__instance()
		{
			return (::NPCCrowd::GPUPrefab::NPCCrowdGPUPrefabSystem**)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdGPUPrefabSystem_TypeDefinitionIndex)->GetStaticField(0x4E8A8);
		}
		static ::System::Boolean* StaticGet__bDefaultLodSettingCached()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdGPUPrefabSystem_TypeDefinitionIndex)->GetStaticField(0x130D0);
		}
		::System::Collections::Generic::List_1<::NPCCrowd::GPUPrefab::MonoNPCCrowdGPUGroupController*>* _currentList; // 0x18
		::System::Collections::Generic::List_1<::NPCCrowd::GPUPrefab::MonoNPCCrowdGPUGroupController*>* _delayAddList; // 0x20
		::System::Collections::Generic::List_1<::NPCCrowd::GPUPrefab::MonoNPCCrowdGPUGroupController*>* _delayRemoveList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM__CTOR_OFFSET))(this);
		}

		static ::NPCCrowd::GPUPrefab::NPCCrowdGPUPrefabSystem* get_Instance()
		{
			return ((::NPCCrowd::GPUPrefab::NPCCrowdGPUPrefabSystem*(*)())((::PBYTE)hIl2Cpp + NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_GET_INSTANCE_OFFSET))();
		}

		::System::Void Register(::NPCCrowd::GPUPrefab::MonoNPCCrowdGPUGroupController* controller)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::GPUPrefab::MonoNPCCrowdGPUGroupController*))((::PBYTE)hIl2Cpp + NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_REGISTER_OFFSET))(this, controller);
		}

		::System::Void Unregister(::NPCCrowd::GPUPrefab::MonoNPCCrowdGPUGroupController* controller)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::GPUPrefab::MonoNPCCrowdGPUGroupController*))((::PBYTE)hIl2Cpp + NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_UNREGISTER_OFFSET))(this, controller);
		}

		static ::System::Void UnregisterIfExists(::NPCCrowd::GPUPrefab::MonoNPCCrowdGPUGroupController* controller)
		{
			return ((::System::Void(*)(::NPCCrowd::GPUPrefab::MonoNPCCrowdGPUGroupController*))((::PBYTE)hIl2Cpp + NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_UNREGISTERIFEXISTS_OFFSET))(controller);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_REFRESH_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_UPDATE_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 GetCameraPosition()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_GETCAMERAPOSITION_OFFSET))();
		}

		static ::NPCCrowd::Lod::CrowdLODDistanceSetting GetLODDistanceSetting()
		{
			return ((::NPCCrowd::Lod::CrowdLODDistanceSetting(*)())((::PBYTE)hIl2Cpp + NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_GETLODDISTANCESETTING_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_GPUPREFAB_NPCCROWDGPUPREFABSYSTEM_ONDESTROY_OFFSET))(this);
		}
	};
}
