#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GELIANMARKETENTRYSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0xAC551D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GeLianMarketEntrySnapshot_TypeDefinitionIndex = 4660;

	class GeLianMarketEntrySnapshot : public ::System::Object
	{
	public:
		::System::String* Tag; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* FruitIds; // 0x18
		::System::UInt32 ProgressCount; // 0x20
		::System::UInt32 DisplayConfigId; // 0x24
		::System::Int32 TrendState; // 0x28
		::System::UInt32 SoldCount; // 0x2C
		::System::Boolean IsUp; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 FinalPrice; // 0x34
		::System::UInt32 DisplayMultiplier; // 0x38
		::System::UInt32 ServerMultiplier; // 0x3C
		::System::UInt32 SellLimit; // 0x40
		::System::Int32 DisplayTrendPercent; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GELIANMARKETENTRYSNAPSHOT__CTOR_OFFSET))(this);
		}
	};
}
