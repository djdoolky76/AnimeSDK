#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AuthkeyRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS122_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA5BA460)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS122_0__REQUEST_AUTHKEYREQ_B__0_OFFSET UNITYSDK_OFFSET(0xA5D1E00)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandleExtension___c__DisplayClass122_0_TypeDefinitionIndex = 2701;

	class NetHandleExtension___c__DisplayClass122_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::AuthkeyRsp*>* onRsp; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS122_0__CTOR_OFFSET))(this);
		}

		::System::Void _Request_AuthkeyReq_b__0(::Proto::AuthkeyRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS122_0__REQUEST_AUTHKEYREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
