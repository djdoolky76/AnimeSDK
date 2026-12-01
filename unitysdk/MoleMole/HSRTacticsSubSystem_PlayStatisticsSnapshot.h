#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FCDHMIMJEBL;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_HSRTACTICSSUBSYSTEM_PLAYSTATISTICSSNAPSHOT_ISVALID_OFFSET UNITYSDK_OFFSET(0x85AA00)

namespace MoleMole
{
	inline static constexpr unsigned int HSRTacticsSubSystem_PlayStatisticsSnapshot_TypeDefinitionIndex = 69345;

	struct alignas(8) HSRTacticsSubSystem_PlayStatisticsSnapshot
	{
		::System::UInt32 DurationMs; // 0x10
		::System::UInt32 CollectedTokenCount; // 0x14
		::System::UInt32 RewindCount; // 0x18
		::System::UInt32 InjuredCount; // 0x1C
		::System::UInt32 CurrentKillStreak; // 0x20
		::System::UInt32 MaxKillStreak; // 0x24
		::System::UInt32 KillCount; // 0x28
		::System::UInt32 SkillUseCount; // 0x2C
		::System::UInt32 UltimateCastCount; // 0x30
		::System::UInt32 ItemUseCount; // 0x34
		::System::Collections::Generic::List_1<::FCDHMIMJEBL*>* AvatarStateList; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Vector3>* AvatarPosMap; // 0x40
		::System::UInt32 LocalAvatarIndex; // 0x48

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_PLAYSTATISTICSSNAPSHOT_ISVALID_OFFSET))(this);
		}
	};
}
