#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Networking { class UnityWebRequest; }
namespace miHoYo::HYG::Network { class NetManager; }
namespace miHoYo::HYG::Network { class ServerConfigAddress; }

#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xB05D1B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB05D740)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB05D780)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xB05D750)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB05D0D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72__CTOR_OFFSET UNITYSDK_OFFSET(0xB057990)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xB05D670)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager__PingRegionAddress_d__72_TypeDefinitionIndex = 6038;

	class NetManager__PingRegionAddress_d__72 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Network::ServerConfigAddress* address; // 0x10
		::UnityEngine::Networking::UnityWebRequest* _request_5__2; // 0x18
		::System::Object* __2__current; // 0x20
		::miHoYo::HYG::Network::NetManager* __4__this; // 0x28
		::System::Int32 __1__state; // 0x30
		::System::Single _startTime_5__3; // 0x34

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72___M__FINALLY1_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGREGIONADDRESS_D__72_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
