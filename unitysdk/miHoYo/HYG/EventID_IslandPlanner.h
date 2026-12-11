#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_ISLANDPLANNER__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CB80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_IslandPlanner_TypeDefinitionIndex = 12847;

	class EventID_IslandPlanner : public ::System::Object
	{
	public:
		// static const ::System::Int32 RefreshMenuBar = 0xCE4; // 0x0
		// static const ::System::Int32 ChangeEditingDataType = 0xCE5; // 0x0
		// static const ::System::Int32 ChangeCurSelectItem = 0xCE6; // 0x0
		// static const ::System::Int32 ChangeCurSelectItemRotation = 0xCE7; // 0x0
		// static const ::System::Int32 IslandPlannerLoadUGCSceneMesh = 0xCE8; // 0x0
		// static const ::System::Int32 SphereOn = 0xCE9; // 0x0
		// static const ::System::Int32 ZoneAdd = 0xCEA; // 0x0
		// static const ::System::Int32 ZoneUpdate = 0xCEB; // 0x0
		// static const ::System::Int32 ChangeIslandFile = 0xCEC; // 0x0
		// static const ::System::Int32 ChangeEditMode = 0xCED; // 0x0
		// static const ::System::Int32 OnItemListUpdate = 0xCEE; // 0x0
		// static const ::System::Int32 OnItemSelected = 0xCEF; // 0x0
		// static const ::System::Int32 OnListSelectEntity = 0xCF0; // 0x0
		// static const ::System::Int32 PrefabToIslandPlannerObjectEntity = 0xCF1; // 0x0
		// static const ::System::Int32 DelCurSelectItem = 0xCF2; // 0x0
		// static const ::System::Int32 UpdateCurSelectItem = 0xCF3; // 0x0
		// static const ::System::Int32 LuaChangeCurSelectItemRotation = 0xCF4; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_ISLANDPLANNER__CTOR_OFFSET))(this);
		}
	};
}
