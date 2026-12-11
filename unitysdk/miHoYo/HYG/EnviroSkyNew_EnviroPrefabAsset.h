#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EEnvPrefabEffectExecutionTime.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class EnviroPrefab; }
namespace miHoYo::HYG { class EnviroSkyNew_EnviroPrefabAsset_OnLoadFinished; }

#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_ABORTDELAYUNLOAD_OFFSET UNITYSDK_OFFSET(0x9C91EB0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_AFTERLOAD_OFFSET UNITYSDK_OFFSET(0x9C92500)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_BEFOREUNLOAD_OFFSET UNITYSDK_OFFSET(0x9C91E10)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_DELAYUNLOAD_OFFSET UNITYSDK_OFFSET(0x9C92020)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_EXECUTEEFFECTS_OFFSET UNITYSDK_OFFSET(0x9C925B0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_FINALIZE_OFFSET UNITYSDK_OFFSET(0x9C92120)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_GETUNLOADDELAYSECONDS_OFFSET UNITYSDK_OFFSET(0x9C91BB0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_GET_LOADEDPREFAB_OFFSET UNITYSDK_OFFSET(0x9C91960)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_GET_PATH_OFFSET UNITYSDK_OFFSET(0x9C8E420)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_LOADPREFABRESULT_OFFSET UNITYSDK_OFFSET(0x9C92180)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_LOAD_OFFSET UNITYSDK_OFFSET(0x9C8E470)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_SHOULDLOAD_OFFSET UNITYSDK_OFFSET(0x9C8EF40)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_UNLOADIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x9C91970)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_UNLOAD_OFFSET UNITYSDK_OFFSET(0x9C8D680)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x9C8E460)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnviroSkyNew_EnviroPrefabAsset_TypeDefinitionIndex = 22695;

	class EnviroSkyNew_EnviroPrefabAsset : public ::System::Object
	{
	public:
		::miHoYo::HYG::EnviroPrefab* _config; // 0x10
		::UnityEngine::GameObject* _loadedPrefab; // 0x18
		::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset_OnLoadFinished* _loadFinished; // 0x20
		::System::Boolean _bInLoading; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 _delayUnloadCoroutine; // 0x2C
		::System::UInt32 _handle; // 0x30

		::System::Void _ctor(::miHoYo::HYG::EnviroPrefab* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnviroPrefab*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::String* get_Path()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_GET_PATH_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_LoadedPrefab()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_GET_LOADEDPREFAB_OFFSET))(this);
		}

		::System::Boolean ShouldLoad()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_SHOULDLOAD_OFFSET))(this);
		}

		::System::Void Load(::UnityEngine::Transform* FC109E6EB61D841E, ::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset_OnLoadFinished* E18592714C3BF1CE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset_OnLoadFinished*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_LOAD_OFFSET))(this, FC109E6EB61D841E, E18592714C3BF1CE);
		}

		::System::Void Unload(::System::Boolean F9A652412BEF5040, ::System::Action_1<::UnityEngine::GameObject*>* A466912C02B1A7FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_UNLOAD_OFFSET))(this, F9A652412BEF5040, A466912C02B1A7FC);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_FINALIZE_OFFSET))(this);
		}

		::System::Void LoadPrefabResult(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean F56452E267C241F0, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_LOADPREFABRESULT_OFFSET))(this, F53C488BAE32CF2B, F56452E267C241F0, E60C781D5FF2FD9B, F01894C7D94557FD);
		}

		::System::Collections::IEnumerator* DelayUnload(::System::Single E88D248FCFA01754)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_DELAYUNLOAD_OFFSET))(this, E88D248FCFA01754);
		}

		::System::Void UnloadImmediate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_UNLOADIMMEDIATE_OFFSET))(this);
		}

		::System::Void AbortDelayUnload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_ABORTDELAYUNLOAD_OFFSET))(this);
		}

		::System::Void AfterLoad()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_AFTERLOAD_OFFSET))(this);
		}

		::System::Void BeforeUnload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_BEFOREUNLOAD_OFFSET))(this);
		}

		::System::Void ExecuteEffects(::miHoYo::HYG::EEnvPrefabEffectExecutionTime A04DDA18F3BD031F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EEnvPrefabEffectExecutionTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_EXECUTEEFFECTS_OFFSET))(this, A04DDA18F3BD031F);
		}

		::System::Single GetUnloadDelaySeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_GETUNLOADDELAYSECONDS_OFFSET))(this);
		}
	};
}
