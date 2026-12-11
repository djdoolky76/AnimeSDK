#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace System { class String; }

#define MIHOYO_HYG_GOODSBPCARDSLOTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAF70170)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GoodsBpCardSlotInfo_TypeDefinitionIndex = 5620;

	class GoodsBpCardSlotInfo : public ::System::Object
	{
	public:
		::System::String* slotType; // 0x10
		::System::String* displayHint; // 0x18

		::System::Void _ctor(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GOODSBPCARDSLOTINFO__CTOR_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
