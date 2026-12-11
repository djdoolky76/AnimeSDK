#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GoodsResetMode.h"

namespace MiHoYo::SDK { class JSONNode; }

#define MIHOYO_HYG_GOODSCONSUMABLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF1EB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GoodsConsumableInfo_TypeDefinitionIndex = 648;

	class GoodsConsumableInfo : public ::System::Object
	{
	public:
		::System::Int32 resetUntil; // 0x10
		::miHoYo::HYG::GoodsResetMode resetMode; // 0x14
		::System::Int32 count; // 0x18
		::System::Int32 purchasedCount; // 0x1C
		::System::Int32 cycleCount; // 0x20

		::System::Void _ctor(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GOODSCONSUMABLEINFO__CTOR_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
