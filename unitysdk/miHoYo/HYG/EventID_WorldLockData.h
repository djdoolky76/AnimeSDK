#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_WORLDLOCKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CC60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_WorldLockData_TypeDefinitionIndex = 12851;

	class EventID_WorldLockData : public ::System::Object
	{
	public:
		// static const ::System::Int32 OnLockDataChangedByNpcId = 0x1068; // 0x0
		// static const ::System::Int32 OnLockDataChangedByEditorGuid = 0x1069; // 0x0
		// static const ::System::Int32 OnGlobalLockDataChanged = 0x106B; // 0x0
		// static const ::System::Int32 OnOccupiedNpcChanged = 0x106C; // 0x0
		// static const ::System::Int32 OnOccupiedTimeChanged = 0x106D; // 0x0
		// static const ::System::Int32 OnOccupiedNpcChangedForLua = 0x106E; // 0x0
		// static const ::System::Int32 OnAllOccupyDataRebuilt = 0x106F; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_WORLDLOCKDATA__CTOR_OFFSET))(this);
		}
	};
}
