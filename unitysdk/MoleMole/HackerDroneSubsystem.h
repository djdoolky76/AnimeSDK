#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class HIILCGKPMDM;
namespace MoleMole::Cameras { class ScopedOverShoulderCamera; }
namespace MoleMole::Config { class HackerDroneConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_HACKERDRONESUBSYSTEM_DESTROYCONTEXT_OFFSET UNITYSDK_OFFSET(0x16E66200)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_GET_POSSESSEDDRONE_OFFSET UNITYSDK_OFFSET(0x16E66160)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_INITCONTEXT_OFFSET UNITYSDK_OFFSET(0x16E66170)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x16E66A90)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16E66B40)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x16E68100)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x16E68090)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_ONPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x16E67E40)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x16E67BB0)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_POSSESSDRONE_OFFSET UNITYSDK_OFFSET(0x16E67100)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_REGISTER_OFFSET UNITYSDK_OFFSET(0x16E66D30)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_TRYDISPOSECAMERA_OFFSET UNITYSDK_OFFSET(0x16E679A0)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_TRYGETCONTEXT_1_OFFSET UNITYSDK_OFFSET(0x16E67020)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_TRYGETCONTEXT_OFFSET UNITYSDK_OFFSET(0x16E66E80)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_UNPOSSESSDRONE_OFFSET UNITYSDK_OFFSET(0x16E66320)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x16E66F50)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_UPDATECONTEXT_OFFSET UNITYSDK_OFFSET(0x16E66960)
#define MOLEMOLE_HACKERDRONESUBSYSTEM_UPDATEGLOBALVALUE_OFFSET UNITYSDK_OFFSET(0x16E67A60)
#define MOLEMOLE_HACKERDRONESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x16E68190)
#define MOLEMOLE_HACKERDRONESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x16E68170)
#define MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x16E681E0)
#define MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16E68270)
#define MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x16E68300)
#define MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x16E683A0)
#define MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x16E68440)
#define MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x16E684E0)

namespace MoleMole
{
	inline static constexpr unsigned int HackerDroneSubsystem_TypeDefinitionIndex = 94757;

	class HackerDroneSubsystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HackerDroneSubsystem_TypeDefinitionIndex)->GetStaticField(0x15880);
		}
		static ::System::Boolean* StaticGet_EnableContextPostLateUpdate()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HackerDroneSubsystem_TypeDefinitionIndex)->GetStaticField(0x15888);
		}
		::MoleMole::EntityHandle _possessedDrone; // 0x10
		::System::Collections::Generic::List_1<::HIILCGKPMDM*>* _contexts; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM__CCTOR_OFFSET))();
		}

		::MoleMole::EntityHandle get_PossessedDrone()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_GET_POSSESSEDDRONE_OFFSET))(this);
		}

		::System::Void InitContext(::HIILCGKPMDM* context)
		{
			return ((::System::Void(*)(::PVOID, ::HIILCGKPMDM*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_INITCONTEXT_OFFSET))(this, context);
		}

		::System::Void DestroyContext(::HIILCGKPMDM* context)
		{
			return ((::System::Void(*)(::PVOID, ::HIILCGKPMDM*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_DESTROYCONTEXT_OFFSET))(this, context);
		}

		::System::Void UpdateContext(::HIILCGKPMDM* context)
		{
			return ((::System::Void(*)(::PVOID, ::HIILCGKPMDM*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_UPDATECONTEXT_OFFSET))(this, context);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void Register(::MoleMole::EntityHandle entity, ::MoleMole::Config::HackerDroneConfig* config)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::Config::HackerDroneConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_REGISTER_OFFSET))(this, entity, config);
		}

		::System::Void Unregister(::MoleMole::EntityHandle entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_UNREGISTER_OFFSET))(this, entity);
		}

		::System::Void PossessDrone(::MoleMole::EntityHandle entity, ::MoleMole::Cameras::ScopedOverShoulderCamera* camera)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::Cameras::ScopedOverShoulderCamera*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_POSSESSDRONE_OFFSET))(this, entity, camera);
		}

		::System::Void UnpossessDrone(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_UNPOSSESSDRONE_OFFSET))(this, entityHandle);
		}

		::System::Void TryDisposeCamera(::HIILCGKPMDM* context)
		{
			return ((::System::Void(*)(::PVOID, ::HIILCGKPMDM*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_TRYDISPOSECAMERA_OFFSET))(this, context);
		}

		::System::Void UpdateGlobalValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_UPDATEGLOBALVALUE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnPostLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_ONPOSTLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void OnLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_ONLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void OnFixedUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_ONFIXEDUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Boolean TryGetContext(::System::UInt32 entityID, ::HIILCGKPMDM*& context)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::HIILCGKPMDM*&))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_TRYGETCONTEXT_OFFSET))(this, entityID, context);
		}

		::System::Boolean TryGetContext_1(::System::UInt32 entityID, ::HIILCGKPMDM*& context, ::System::Int32& index)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::HIILCGKPMDM*&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM_TRYGETCONTEXT_1_OFFSET))(this, entityID, context, index);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnFixedUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONFIXEDUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnPostLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONPOSTLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERDRONESUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
