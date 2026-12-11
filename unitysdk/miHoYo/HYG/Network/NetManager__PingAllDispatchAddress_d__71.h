#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Network { class NetManager; }
namespace miHoYo::HYG::Network { class ServerConfigAddress; }

#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xB05CDD0)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB05D080)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB05D0C0)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xB05D090)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB05CDC0)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71__CTOR_OFFSET UNITYSDK_OFFSET(0xB057D10)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager__PingAllDispatchAddress_d__71_TypeDefinitionIndex = 6037;

	class NetManager__PingAllDispatchAddress_d__71 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::miHoYo::HYG::Network::NetManager* __4__this; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Network::ServerConfigAddress*>* addresses; // 0x20
		::System::Int32 __1__state; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_D__71_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
