#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_TERRAINEDIT__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CB70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_TerrainEdit_TypeDefinitionIndex = 12846;

	class EventID_TerrainEdit : public ::System::Object
	{
	public:
		// static const ::System::Int32 EnterTerrainEditMode = 0xC1C; // 0x0
		// static const ::System::Int32 ExitTerrainEditMode = 0xC1D; // 0x0
		// static const ::System::Int32 EnterSplineSimulation = 0xC1E; // 0x0
		// static const ::System::Int32 ExitSplineSimulation = 0xC1F; // 0x0
		// static const ::System::Int32 TerrainEditUndo = 0xC20; // 0x0
		// static const ::System::Int32 TerrainEditRedo = 0xC21; // 0x0
		// static const ::System::Int32 SimulationConfirm = 0xC22; // 0x0
		// static const ::System::Int32 SimulationCancel = 0xC23; // 0x0
		// static const ::System::Int32 ChangeEditTool = 0xC25; // 0x0
		// static const ::System::Int32 ChangeGrassLayerEditRadius = 0xC2A; // 0x0
		// static const ::System::Int32 ChangeTerrainLayerEditRadius = 0xC2B; // 0x0
		// static const ::System::Int32 FillAllGrass = 0xC2C; // 0x0
		// static const ::System::Int32 OnEditTerrain = 0xC2D; // 0x0
		// static const ::System::Int32 EnterSimulation_Lua = 0xC2E; // 0x0
		// static const ::System::Int32 ExitSimulation_Lua = 0xC2F; // 0x0
		// static const ::System::Int32 SwitchAddToggleZone = 0xC30; // 0x0
		// static const ::System::Int32 SwitchAddToggle = 0xC31; // 0x0
		// static const ::System::Int32 ChangeEditingRadiusPercent = 0xC32; // 0x0
		// static const ::System::Int32 OnAddItem = 0xC33; // 0x0
		// static const ::System::Int32 OnRemoveItem = 0xC34; // 0x0
		// static const ::System::Int32 SelectItem = 0xC35; // 0x0
		// static const ::System::Int32 UnSelectItem = 0xC36; // 0x0
		// static const ::System::Int32 SwitchIncreaseElevationToggle = 0xC37; // 0x0
		// static const ::System::Int32 ChangePrimaryEditTarget = 0xC38; // 0x0
		// static const ::System::Int32 ChangeSecondaryEditTarget = 0xC39; // 0x0
		// static const ::System::Int32 ChangeTertiaryEditTarget = 0xC3A; // 0x0
		// static const ::System::Int32 SetEditingRadiusPercent = 0xC3B; // 0x0
		// static const ::System::Int32 BeginDragEntity = 0xC3C; // 0x0
		// static const ::System::Int32 DragEntity = 0xC3D; // 0x0
		// static const ::System::Int32 EndDragEntity = 0xC3E; // 0x0
		// static const ::System::Int32 PlaceEntity = 0xC3F; // 0x0
		// static const ::System::Int32 AfterChangeSecondaryEditTarget = 0xC40; // 0x0
		// static const ::System::Int32 LuaChangePrimaryEditTarget = 0xC41; // 0x0
		// static const ::System::Int32 LuaChangeSecondaryEditTarget = 0xC42; // 0x0
		// static const ::System::Int32 LuaChangeTertiaryEditTarget = 0xC43; // 0x0
		// static const ::System::Int32 LuaBeginDragEntity = 0xC44; // 0x0
		// static const ::System::Int32 LuaDragEntity = 0xC45; // 0x0
		// static const ::System::Int32 LuaEndDragEntity = 0xC46; // 0x0
		// static const ::System::Int32 LuaPlaceEntity = 0xC47; // 0x0
		// static const ::System::Int32 LuaChangeCurSelectItemRotation = 0xC48; // 0x0
		// static const ::System::Int32 LuaSetEditingRadiusPercent = 0xC49; // 0x0
		// static const ::System::Int32 LuaChangeEditTool = 0xC4A; // 0x0
		// static const ::System::Int32 LuaSwitchAddToggle = 0xC4B; // 0x0
		// static const ::System::Int32 OnTerrainBlockChange = 0xC4C; // 0x0
		// static const ::System::Int32 ChangeTerrainCellAppendEditOperation = 0xC4D; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_TERRAINEDIT__CTOR_OFFSET))(this);
		}
	};
}
