#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarNpcInsectDirectionScore_DirectionSnapshot.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCINSECTDIRECTIONSCORE_SNAPSHOTCACHE_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB478450)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNpcInsectDirectionScore_SnapshotCache_Entry_TypeDefinitionIndex = 7490;

	class ConfigVarNpcInsectDirectionScore_SnapshotCache_Entry : public ::System::Object
	{
	public:
		::System::UInt64 Generation; // 0x10
		::System::UInt64 Owner; // 0x18
		::System::Boolean Initialized; // 0x20
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::DataSharing::ConfigVarNpcInsectDirectionScore_DirectionSnapshot Snapshot; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCINSECTDIRECTIONSCORE_SNAPSHOTCACHE_ENTRY__CTOR_OFFSET))(this);
		}
	};
}
