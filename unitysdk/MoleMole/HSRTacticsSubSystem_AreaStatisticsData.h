#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBEBOBCIDPG;
class JIBHPHDFBDA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_HSRTACTICSSUBSYSTEM_AREASTATISTICSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x18CCD740)

namespace MoleMole
{
	inline static constexpr unsigned int HSRTacticsSubSystem_AreaStatisticsData_TypeDefinitionIndex = 69349;

	class HSRTacticsSubSystem_AreaStatisticsData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* KillStateCountMap; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HBEBOBCIDPG*>* AvatarInfoMap; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* ItemPickCountMap; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* ItemUseCountMap; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::JIBHPHDFBDA*>* AttackPropInfoMap; // 0x30
		::System::UInt32 EnterBattleTimes; // 0x38
		::System::UInt32 GimmickKillCount; // 0x3C
		::System::UInt32 ActiveAvatarID; // 0x40
		::System::UInt32 PlayerKillCount; // 0x44
		::System::UInt32 ActiveAvatarStartTimeMs; // 0x48
		::System::UInt32 StartTimeMs; // 0x4C
		::System::UInt32 CurrentKillComboNum; // 0x50
		::System::UInt32 MaxKillComboNum; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_AREASTATISTICSDATA__CTOR_OFFSET))(this);
		}
	};
}
