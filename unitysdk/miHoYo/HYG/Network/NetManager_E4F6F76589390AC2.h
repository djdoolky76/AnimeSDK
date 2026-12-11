#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Network { class NetManager; }
namespace miHoYo::HYG::Network { class NetProcessBase; }

#define MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB05B1D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xB05B1C0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xB05B390)
#define MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xB05B360)
#define MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2_EEB88BFC87B3797A_OFFSET UNITYSDK_OFFSET(0xB05B350)
#define MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2__CTOR_OFFSET UNITYSDK_OFFSET(0xB053CF0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_E4F6F76589390AC2_TypeDefinitionIndex = 6034;

	class NetManager_E4F6F76589390AC2 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Network::NetProcessBase* B01FBAA1CFC5CA4D; // 0x10
		::System::Object* AC3EC705822FB9AD; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Network::NetProcessBase*>* A2505E08CAD4C85E; // 0x20
		::System::Action* AC076349D84DE1D2; // 0x28
		::miHoYo::HYG::Network::NetManager* BC616BB28EA26010; // 0x30
		::System::Int32 E4D79C9F8DCE8F33; // 0x38
		::System::Int32 F7C93E808AACCA27; // 0x3C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void AB9F6505FD7CB752()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2_AB9F6505FD7CB752_OFFSET))(this);
		}

		::System::Boolean A5513C38E79C17FF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Object* EEB88BFC87B3797A()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2_EEB88BFC87B3797A_OFFSET))(this);
		}

		::System::Void BD5CD81D1E33F13B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2_BD5CD81D1E33F13B_OFFSET))(this);
		}

		::System::Object* B7756E220A545CE7()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_E4F6F76589390AC2_B7756E220A545CE7_OFFSET))(this);
		}
	};
}
