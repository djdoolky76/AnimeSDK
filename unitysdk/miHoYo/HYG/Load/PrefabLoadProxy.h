#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A871C3DEFE13DBA4.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/miHoYo/HYG/Load/BaseLoadProxy.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x74CA5D0)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0x74C9D00)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_GETHANDLECOUNT_OFFSET UNITYSDK_OFFSET(0x74C9360)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_GETLOADEDCOUNT_OFFSET UNITYSDK_OFFSET(0x74CA520)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_GETTOTALMEMORYBYTES_OFFSET UNITYSDK_OFFSET(0x74C92B0)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_LOADPREFABASYNC_OFFSET UNITYSDK_OFFSET(0x74C9660)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_LOADPREFAB_OFFSET UNITYSDK_OFFSET(0x74CA370)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_PREPARELIST_OFFSET UNITYSDK_OFFSET(0x74C9420)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_RECORDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x74CA070)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_RELEASE_OFFSET UNITYSDK_OFFSET(0x74C9870)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_REMOVEDONEJOBS_OFFSET UNITYSDK_OFFSET(0x74CA230)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY_RESETGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x74C9100)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x74C9350)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY___IFIXBASEPROXY_RELEASE_OFFSET UNITYSDK_OFFSET(0x74CA510)

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int PrefabLoadProxy_TypeDefinitionIndex = 37766;

	class PrefabLoadProxy : public ::miHoYo::HYG::Load::BaseLoadProxy
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::UnityEngine::GameObject*>>* _gameObjects; // 0x10
		::System::Collections::Generic::List_1<::A871C3DEFE13DBA4>* _asyncJobs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY__CTOR_OFFSET))(this);
		}

		::System::Void ResetGameObject(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_RESETGAMEOBJECT_OFFSET))(this, BE688BEEBC74A929);
		}

		::System::Int64 GetTotalMemoryBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_GETTOTALMEMORYBYTES_OFFSET))(this);
		}

		::System::Int32 GetHandleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_GETHANDLECOUNT_OFFSET))(this);
		}

		::System::Void PrepareList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_PREPARELIST_OFFSET))(this);
		}

		::System::Void LoadPrefabAsync(::System::String* F3750C4E81B54C2E, ::System::Action_1<::UnityEngine::GameObject*>* B3D271288425E9AB, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::GameObject*>*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_LOADPREFABASYNC_OFFSET))(this, F3750C4E81B54C2E, B3D271288425E9AB, EF161BAA3C9EB0E2, A28AE8E25EF04884);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_RELEASE_OFFSET))(this);
		}

		::System::Void Destroy(::UnityEngine::GameObject*& BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_DESTROY_OFFSET))(this, BE688BEEBC74A929);
		}

		::System::Void RecordGameObject(::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_RECORDGAMEOBJECT_OFFSET))(this, E60C781D5FF2FD9B, BE688BEEBC74A929);
		}

		::System::Void RemoveDoneJobs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_REMOVEDONEJOBS_OFFSET))(this);
		}

		::UnityEngine::GameObject* LoadPrefab(::System::String* F3750C4E81B54C2E, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_LOADPREFAB_OFFSET))(this, F3750C4E81B54C2E, EF161BAA3C9EB0E2, A28AE8E25EF04884);
		}

		::System::Void __iFixBaseProxy_Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY___IFIXBASEPROXY_RELEASE_OFFSET))(this);
		}

		::System::Int32 GetLoadedCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_GETLOADEDCOUNT_OFFSET))(this);
		}

		::System::Void Deallocate(::UnityEngine::GameObject*& BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY_DEALLOCATE_OFFSET))(this, BE688BEEBC74A929);
		}
	};
}
