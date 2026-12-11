#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcFriendShopOpenRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class ShopModule; }

#define MIHOYO_HYG_SHOPMODULE_E2A0309AFE1C61F9_EB244086EE6793E3_OFFSET UNITYSDK_OFFSET(0xB41B270)
#define MIHOYO_HYG_SHOPMODULE_E2A0309AFE1C61F9__CTOR_OFFSET UNITYSDK_OFFSET(0xB410AD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_E2A0309AFE1C61F9_TypeDefinitionIndex = 796;

	class ShopModule_E2A0309AFE1C61F9 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ShopModule* BC616BB28EA26010; // 0x10
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E2A0309AFE1C61F9__CTOR_OFFSET))(this);
		}

		::System::Void EB244086EE6793E3(::Proto::NpcFriendShopOpenRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopOpenRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E2A0309AFE1C61F9_EB244086EE6793E3_OFFSET))(this, B211F7802949BF11);
		}
	};
}
