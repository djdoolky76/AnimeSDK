#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_BIRTHDAYBLOWOPENARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C3270)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BirthdayBlowOpenArgs_TypeDefinitionIndex = 7617;

	class BirthdayBlowOpenArgs : public ::System::Object
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* TipText; // 0x10
		::System::Collections::Generic::List_1<::System::UInt64>* CandleGuids; // 0x18
		::System::Single BlowSpeedPerSec; // 0x20
		::System::Single BlowRmsThreshold; // 0x24
		::System::Single HoldFullSeconds; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYBLOWOPENARGS__CTOR_OFFSET))(this);
		}
	};
}
