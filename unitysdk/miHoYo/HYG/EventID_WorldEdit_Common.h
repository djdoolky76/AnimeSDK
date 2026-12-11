#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_WorldEdit_Common_TypeDefinitionIndex = 12859;

	class EventID_WorldEdit_Common : public ::System::Object
	{
	public:
		// static const ::System::Int32 ClearExistEditingData = 0x2AF8; // 0x0
		// static const ::System::Int32 OnEnterRuntimeEditMode = 0x2AF9; // 0x0
		// static const ::System::Int32 OnExitRuntimeEditMode = 0x2AFA; // 0x0
		// static const ::System::Int32 OnTileGridEditCtrlEnableChanged = 0x2AFB; // 0x0
		// static const ::System::Int32 OnEICEntityEditCtrlEnableChanged = 0x2AFC; // 0x0
		// static const ::System::Int32 OnExitRuntimeEditModeSuccess = 0x2AFD; // 0x0
		// static const ::System::Int32 OnEnterRuntimeEditModeReady = 0x2AFE; // 0x0
		// static const ::System::Int32 OnEntityRepairFinished = 0x2AFF; // 0x0
		// static const ::System::Int32 OnTerrainRepairFinished = 0x2B00; // 0x0
	};
}
