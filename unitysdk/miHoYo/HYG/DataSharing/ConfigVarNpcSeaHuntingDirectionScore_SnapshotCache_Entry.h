#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarNpcSeaHuntingDirectionScore_DirectionSnapshot.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_SNAPSHOTCACHE_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC1EB800)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNpcSeaHuntingDirectionScore_SnapshotCache_Entry_TypeDefinitionIndex = 11910;

	class ConfigVarNpcSeaHuntingDirectionScore_SnapshotCache_Entry : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarNpcSeaHuntingDirectionScore_DirectionSnapshot Snapshot; // 0x10
		::System::Boolean Initialized; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt64 Owner; // 0x30
		::System::UInt64 Generation; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_SNAPSHOTCACHE_ENTRY__CTOR_OFFSET))(this);
		}
	};
}
