#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AppearanceBatchEquipRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS72_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA5C04C0)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS72_0__REQUEST_APPEARANCEBATCHEQUIPREQ_B__0_OFFSET UNITYSDK_OFFSET(0xA5D2050)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandleExtension___c__DisplayClass72_0_TypeDefinitionIndex = 2705;

	class NetHandleExtension___c__DisplayClass72_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::AppearanceBatchEquipRsp*>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS72_0__CTOR_OFFSET))(this);
		}

		::System::Void _Request_AppearanceBatchEquipReq_b__0(::Proto::AppearanceBatchEquipRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceBatchEquipRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS72_0__REQUEST_APPEARANCEBATCHEQUIPREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
