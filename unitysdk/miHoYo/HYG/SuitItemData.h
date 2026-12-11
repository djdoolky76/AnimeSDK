#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SUITITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA803E40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SuitItemData_TypeDefinitionIndex = 3054;

	class SuitItemData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* outfitGuidMap; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* outfitIds; // 0x18
		::System::UInt32 suitId; // 0x20
		::System::Boolean isComplete; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUITITEMDATA__CTOR_OFFSET))(this);
		}
	};
}
