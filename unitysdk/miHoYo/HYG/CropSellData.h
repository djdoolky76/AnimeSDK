#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CropSellData_TypeDefinitionIndex = 11914;

	struct alignas(8) CropSellData
	{
		::System::String* tag; // 0x10
		::System::UInt32 selfSellCount; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* friendSellCountDic; // 0x20
	};
}
