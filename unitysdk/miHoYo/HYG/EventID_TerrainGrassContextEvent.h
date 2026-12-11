#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_TERRAINGRASSCONTEXTEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CCF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_TerrainGrassContextEvent_TypeDefinitionIndex = 12871;

	class EventID_TerrainGrassContextEvent : public ::System::Object
	{
	public:
		// static const ::System::Int32 OnGrassDensityMapTextureChanged = 0x59D8; // 0x0
		// static const ::System::Int32 OnGrassDensityMapRegionDirty = 0x59D9; // 0x0
		// static const ::System::Int32 OnGrassContextInitialized = 0x59DA; // 0x0
		// static const ::System::Int32 OnGrassContextDisabled = 0x59DB; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_TERRAINGRASSCONTEXTEVENT__CTOR_OFFSET))(this);
		}
	};
}
