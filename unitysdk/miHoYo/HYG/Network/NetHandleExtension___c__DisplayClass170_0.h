#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CooperationActionRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS170_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA5B7480)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS170_0__REQUEST_COOPERATIONACTIONREQ_B__0_OFFSET UNITYSDK_OFFSET(0xA5D1F50)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandleExtension___c__DisplayClass170_0_TypeDefinitionIndex = 2703;

	class NetHandleExtension___c__DisplayClass170_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::CooperationActionRsp*>* callback; // 0x10
		::System::UInt64 targetGuid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS170_0__CTOR_OFFSET))(this);
		}

		::System::Void _Request_CooperationActionReq_b__0(::Proto::CooperationActionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS170_0__REQUEST_COOPERATIONACTIONREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
