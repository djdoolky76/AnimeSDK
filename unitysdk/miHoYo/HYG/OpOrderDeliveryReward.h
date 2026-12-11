#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class OpOrderDeliveryRewardItem; }

#define MIHOYO_HYG_OPORDERDELIVERYREWARD__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F3AB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OpOrderDeliveryReward_TypeDefinitionIndex = 24511;

	class OpOrderDeliveryReward : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::OpOrderDeliveryRewardItem*>* items; // 0x10
		::System::String* configId; // 0x18
		::System::String* goodsId; // 0x20
		::System::Boolean fromPaySession; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPORDERDELIVERYREWARD__CTOR_OFFSET))(this);
		}
	};
}
