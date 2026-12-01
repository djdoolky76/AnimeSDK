#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class CFCAMFDBGGG;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_AIRBUSSUBSYSTEM_HASPLAYERINOUTTRIGGERAIRBUSINFO_OFFSET UNITYSDK_OFFSET(0x14F8ADE0)
#define MOLEMOLE_AIRBUSSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x14F8AB20)
#define MOLEMOLE_AIRBUSSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14F8AC20)
#define MOLEMOLE_AIRBUSSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x14F8AFB0)
#define MOLEMOLE_AIRBUSSUBSYSTEM_REGISTERMANAGER_OFFSET UNITYSDK_OFFSET(0x14F8ACC0)
#define MOLEMOLE_AIRBUSSUBSYSTEM_UNREGISTERMANAGER_OFFSET UNITYSDK_OFFSET(0x14F8AD50)
#define MOLEMOLE_AIRBUSSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F8B440)
#define MOLEMOLE_AIRBUSSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14F8B420)
#define MOLEMOLE_AIRBUSSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x14F8B480)
#define MOLEMOLE_AIRBUSSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14F8B510)
#define MOLEMOLE_AIRBUSSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x14F8B5A0)

namespace MoleMole
{
	inline static constexpr unsigned int AirBusSubSystem_TypeDefinitionIndex = 78868;

	class AirBusSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(AirBusSubSystem_TypeDefinitionIndex)->GetStaticField(0x143E0);
		}
		// static const ::System::Single _fixRate; // 0x0
		::System::Collections::Generic::List_1<::CFCAMFDBGGG*>* _managers; // 0x10
		::System::Single _fixTimer; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AIRBUSSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_AIRBUSSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AIRBUSSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AIRBUSSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void RegisterManager(::CFCAMFDBGGG* manager)
		{
			return ((::System::Void(*)(::PVOID, ::CFCAMFDBGGG*))((::PBYTE)hIl2Cpp + MOLEMOLE_AIRBUSSUBSYSTEM_REGISTERMANAGER_OFFSET))(this, manager);
		}

		::System::Void UnregisterManager(::CFCAMFDBGGG* manager)
		{
			return ((::System::Void(*)(::PVOID, ::CFCAMFDBGGG*))((::PBYTE)hIl2Cpp + MOLEMOLE_AIRBUSSUBSYSTEM_UNREGISTERMANAGER_OFFSET))(this, manager);
		}

		::System::Boolean HasPlayerInOutTriggerAirBusInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AIRBUSSUBSYSTEM_HASPLAYERINOUTTRIGGERAIRBUSINFO_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AIRBUSSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AIRBUSSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AIRBUSSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AIRBUSSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
