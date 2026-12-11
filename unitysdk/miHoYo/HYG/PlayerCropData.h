#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CropSellData.h"
#include "unitysdk/miHoYo/HYG/GeLianMarketScope.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class CropEntryData; }
namespace miHoYo::HYG { class CropMarketSocialPlayerInfo; }
namespace miHoYo::HYG { class PlayerMarketStateData; }

#define MIHOYO_HYG_PLAYERCROPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9BECF70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerCropData_TypeDefinitionIndex = 22420;

	class PlayerCropData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* PlantProgressByTag; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* SoldGoldByTag; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* ShelfTagOrder; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::CropSellData>* SellDataDic; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::CropEntryData*>* EntryDic; // 0x30
		::miHoYo::HYG::PlayerMarketStateData* State; // 0x38
		::miHoYo::HYG::CropMarketSocialPlayerInfo* SocialInfo; // 0x40
		::System::Int64 Uid; // 0x48
		::System::Boolean IsUnlock; // 0x50
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GeLianMarketScope Scope; // 0x54
		::System::Int32 ProfitRateBasisPoints; // 0x58
		::System::Int32 CurrentPeriodId; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERCROPDATA__CTOR_OFFSET))(this);
		}
	};
}
