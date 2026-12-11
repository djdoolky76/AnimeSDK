#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Network/ClientType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net { class IPAddress; }
namespace miHoYo::HYG::Network { class NetManager; }
namespace miHoYo::HYG::Network { class NetManager_GateDnsState; }

#define MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB05B3B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xB05B3A0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xB05C230)
#define MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xB05C200)
#define MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582_EEB88BFC87B3797A_OFFSET UNITYSDK_OFFSET(0xB05C1F0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582__CTOR_OFFSET UNITYSDK_OFFSET(0xB05A310)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_BA850F819149A582_TypeDefinitionIndex = 6035;

	class NetManager_BA850F819149A582 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Net::IPAddress*>* ACE5A4B6901ADED8; // 0x10
		::System::String* E7398FBB4C6DB522; // 0x18
		::System::Object* AC3EC705822FB9AD; // 0x20
		::System::Collections::Generic::List_1<::System::Net::IPAddress*>* FA086A6454E20739; // 0x28
		::miHoYo::HYG::Network::NetManager_GateDnsState* B6A9ABCBEF1CDE10; // 0x30
		::miHoYo::HYG::Network::NetManager* BC616BB28EA26010; // 0x38
		::System::Collections::Generic::List_1<::System::Net::IPAddress*>* EC9854D2E7B3BACC; // 0x40
		::System::Int32 E4D79C9F8DCE8F33; // 0x48
		::System::Int32 BA5D5CDA73A672EC; // 0x4C
		::System::Double ABA1027EE2CAAC1E; // 0x50
		::System::Double BED646E5EAB62F80; // 0x58
		::System::Int32 BFD300CC85D4A339; // 0x60
		::System::UInt16 A8E875D4327C2026; // 0x64
		::System::Boolean EACF8AA47EC469E9; // 0x66
		::System::Boolean A39586782B4CBE85; // 0x67
		::System::Boolean A6AA48934E283D5D; // 0x68
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Network::ClientType E63A512588F56BCD; // 0x6C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void AB9F6505FD7CB752()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582_AB9F6505FD7CB752_OFFSET))(this);
		}

		::System::Boolean A5513C38E79C17FF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Object* EEB88BFC87B3797A()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582_EEB88BFC87B3797A_OFFSET))(this);
		}

		::System::Void BD5CD81D1E33F13B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582_BD5CD81D1E33F13B_OFFSET))(this);
		}

		::System::Object* B7756E220A545CE7()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_BA850F819149A582_B7756E220A545CE7_OFFSET))(this);
		}
	};
}
