#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace System { class String; }

#define MIHOYO_HYG_GOODSDELIVERYFALLBACKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC8C9370)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GoodsDeliveryFallbackInfo_TypeDefinitionIndex = 14724;

	class GoodsDeliveryFallbackInfo : public ::System::Object
	{
	public:
		::System::String* itemId; // 0x10
		::System::Int32 count; // 0x18

		::System::Void _ctor(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GOODSDELIVERYFALLBACKINFO__CTOR_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
