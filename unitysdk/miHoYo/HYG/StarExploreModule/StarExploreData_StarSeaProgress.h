#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class CountProgress; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_STARSEAPROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0xA72AFE0)

namespace miHoYo::HYG::StarExploreModule
{
	inline static constexpr unsigned int StarExploreData_StarSeaProgress_TypeDefinitionIndex = 25917;

	struct alignas(8) StarExploreData_StarSeaProgress
	{
		::System::UInt32 GalaxyId; // 0x10
		::System::Boolean IsNewGalaxy; // 0x14
		::System::Byte _padding0[0x3];
		::System::UInt32 Layer; // 0x18
		::System::Boolean IsNewLayer; // 0x1C
		::System::Byte _padding1[0x3];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* NewIslandDict; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* IslandStyleDict; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* NpcList; // 0x30
		::System::Double Power; // 0x38
		::System::UInt32 CurGetToken; // 0x40
		::System::Byte _padding2[0x4];
		::Proto::CountProgress* VisitedLayerDriftStarProgress; // 0x48
		::System::UInt32 CurGetBox; // 0x50
		::System::UInt32 CoinUnlockIslandCount; // 0x54
		::System::Collections::Generic::List_1<::System::UInt32>* ReachedNewLayerIdList; // 0x58
		::System::UInt32 CurGetAdvanceBox; // 0x60

		::System::Void _ctor(::System::UInt32 E80566C819E63608, ::System::Boolean B6ECAFC7D85879B9, ::System::UInt32 B85D74BA09C7BCB4, ::System::Boolean E95848D480F343AD, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* BA5AD9BA7DE80E92, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* B7A99B28BDE68788, ::System::Collections::Generic::List_1<::System::UInt32>* FCC74A3983EA8572, ::System::Double BDB9F4A6F31EC6D2, ::System::UInt32 AD4CF8699D3DAA81, ::Proto::CountProgress* ED5F7CE5C1949C08, ::System::UInt32 FB982F95C664D4A6, ::System::UInt32 B1FB35B9E2906C95, ::System::Collections::Generic::List_1<::System::UInt32>* EDA9032790BC82EB, ::System::UInt32 A54D81CAC6A18AD4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Double, ::System::UInt32, ::Proto::CountProgress*, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_STARSEAPROGRESS__CTOR_OFFSET))(this, E80566C819E63608, B6ECAFC7D85879B9, B85D74BA09C7BCB4, E95848D480F343AD, BA5AD9BA7DE80E92, B7A99B28BDE68788, FCC74A3983EA8572, BDB9F4A6F31EC6D2, AD4CF8699D3DAA81, ED5F7CE5C1949C08, FB982F95C664D4A6, B1FB35B9E2906C95, EDA9032790BC82EB, A54D81CAC6A18AD4);
		}
	};
}
