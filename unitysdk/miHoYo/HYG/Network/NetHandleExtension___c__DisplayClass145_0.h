#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PrivateChatRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS145_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA5CD470)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS145_0__REQUEST_PRIVATECHATREQ_B__0_OFFSET UNITYSDK_OFFSET(0xA5D1E20)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandleExtension___c__DisplayClass145_0_TypeDefinitionIndex = 2702;

	class NetHandleExtension___c__DisplayClass145_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* onResult; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS145_0__CTOR_OFFSET))(this);
		}

		::System::Void _Request_PrivateChatReq_b__0(::Proto::PrivateChatRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS145_0__REQUEST_PRIVATECHATREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
