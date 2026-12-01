#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class JFDLDGIAKFK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1D928B00)
#define MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D928BF0)
#define MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1D928DA0)
#define MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM_REGISTER_OFFSET UNITYSDK_OFFSET(0x1D928C80)
#define MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1D928D10)
#define MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D929020)
#define MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D929000)
#define MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1D929060)
#define MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D9290F0)
#define MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1D929180)

namespace MoleMole
{
	inline static constexpr unsigned int SphereAreaTriggerAudioSubSystem_TypeDefinitionIndex = 76060;

	class SphereAreaTriggerAudioSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(SphereAreaTriggerAudioSubSystem_TypeDefinitionIndex)->GetStaticField(0x10030);
		}
		::System::Collections::Generic::List_1<::JFDLDGIAKFK*>* _components; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void Register(::JFDLDGIAKFK* component)
		{
			return ((::System::Void(*)(::PVOID, ::JFDLDGIAKFK*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM_REGISTER_OFFSET))(this, component);
		}

		::System::Void Unregister(::JFDLDGIAKFK* component)
		{
			return ((::System::Void(*)(::PVOID, ::JFDLDGIAKFK*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM_UNREGISTER_OFFSET))(this, component);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPHEREAREATRIGGERAUDIOSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
