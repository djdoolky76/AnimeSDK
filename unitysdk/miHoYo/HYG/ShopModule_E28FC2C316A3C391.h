#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcClothRecycleRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class ShopModule; }

#define MIHOYO_HYG_SHOPMODULE_E28FC2C316A3C391_A5B96DE62D96785F_OFFSET UNITYSDK_OFFSET(0xB41B390)
#define MIHOYO_HYG_SHOPMODULE_E28FC2C316A3C391__CTOR_OFFSET UNITYSDK_OFFSET(0xB4151A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_E28FC2C316A3C391_TypeDefinitionIndex = 798;

	class ShopModule_E28FC2C316A3C391 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::ShopModule* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E28FC2C316A3C391__CTOR_OFFSET))(this);
		}

		::System::Void A5B96DE62D96785F(::Proto::NpcClothRecycleRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E28FC2C316A3C391_A5B96DE62D96785F_OFFSET))(this, B211F7802949BF11);
		}
	};
}
