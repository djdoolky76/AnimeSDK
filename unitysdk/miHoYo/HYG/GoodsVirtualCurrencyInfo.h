#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace System { class String; }

#define MIHOYO_HYG_GOODSVIRTUALCURRENCYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA750DB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GoodsVirtualCurrencyInfo_TypeDefinitionIndex = 2880;

	class GoodsVirtualCurrencyInfo : public ::System::Object
	{
	public:
		::System::String* bonusIconUrl; // 0x10
		::System::Int32 countBonus; // 0x18
		::System::Boolean bonusOnceEligible; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Int32 count; // 0x20

		::System::Void _ctor(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GOODSVIRTUALCURRENCYINFO__CTOR_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
