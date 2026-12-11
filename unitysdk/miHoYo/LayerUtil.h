#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_LAYERUTIL_GETALLLAYERDROPDOWN_OFFSET UNITYSDK_OFFSET(0xD2CE700)
#define MIHOYO_LAYERUTIL_GETMASK_OFFSET UNITYSDK_OFFSET(0xD2CE660)

namespace miHoYo
{
	inline static constexpr unsigned int LayerUtil_TypeDefinitionIndex = 17936;

	class LayerUtil : public ::System::Object
	{
	public:
		// static const ::System::String* LayerNameDefault; // 0x0
		// static const ::System::String* LayerNameTransparentFX; // 0x0
		// static const ::System::String* LayerNameInsectObstacle; // 0x0
		// static const ::System::String* LayerNameWater; // 0x0
		// static const ::System::String* LayerNameUI; // 0x0
		// static const ::System::String* LayerNameTerrain; // 0x0
		// static const ::System::String* LayerNameCharacter; // 0x0
		// static const ::System::String* LayerNameNoObstacle; // 0x0
		// static const ::System::String* LayerNameSceneProp; // 0x0
		// static const ::System::String* LayerNameTrigger; // 0x0
		// static const ::System::String* LayerNameOccupyPos; // 0x0
		// static const ::System::String* LayerNameAirWall; // 0x0
		// static const ::System::String* LayerNameAirWallPushCamera; // 0x0
		// static const ::System::String* LayerNameNavmeshBorder; // 0x0
		// static const ::System::String* LayerNameMiniatureScene; // 0x0
		// static const ::System::String* LayerNameWwise; // 0x0
		// static const ::System::String* LayerNameMdb; // 0x0
		// static const ::System::String* LayerNameDetailTerrain; // 0x0
		// static const ::System::String* LayerNameFracture; // 0x0
		// static const ::System::String* LayerNameEditingOnly; // 0x0
		// static const ::System::String* LayerNameTestChatRange; // 0x0
		// static const ::System::Int32 LayerDefault = 0x0; // 0x0
		// static const ::System::Int32 LayerTransparentFX = 0x1; // 0x0
		// static const ::System::Int32 LayerInsectObstacle = 0x10; // 0x0
		// static const ::System::Int32 LayerWater = 0x4; // 0x0
		// static const ::System::Int32 LayerUI = 0x5; // 0x0
		// static const ::System::Int32 LayerTerrain = 0x8; // 0x0
		// static const ::System::Int32 LayerCharacter = 0x9; // 0x0
		// static const ::System::Int32 LayerNoObstacle = 0xA; // 0x0
		// static const ::System::Int32 LayerSceneProp = 0xB; // 0x0
		// static const ::System::Int32 LayerTrigger = 0xC; // 0x0
		// static const ::System::Int32 LayerOccupyPos = 0xD; // 0x0
		// static const ::System::Int32 LayerAirWall = 0x1B; // 0x0
		// static const ::System::Int32 LayerAirWallPushCamera = 0xE; // 0x0
		// static const ::System::Int32 LayerNavmeshBorder = 0x1C; // 0x0
		// static const ::System::Int32 LayerMiniatureScene = 0x15; // 0x0
		// static const ::System::Int32 LayerWwise = 0x11; // 0x0
		// static const ::System::Int32 LayerMdb = 0x19; // 0x0
		// static const ::System::Int32 LayerDetailTerrain = 0x1E; // 0x0
		// static const ::System::Int32 LayerFracture = 0x1A; // 0x0
		// static const ::System::Int32 LayerEditingOnly = 0x1F; // 0x0
		// static const ::System::Int32 LayerMaskDefault = 0x1; // 0x0
		// static const ::System::Int32 LayerMaskTransparentFX = 0x2; // 0x0
		// static const ::System::Int32 LayerMaskInsectObstacle = 0x10000; // 0x0
		// static const ::System::Int32 LayerMaskWater = 0x10; // 0x0
		// static const ::System::Int32 LayerMaskUI = 0x20; // 0x0
		// static const ::System::Int32 LayerMaskTerrain = 0x100; // 0x0
		// static const ::System::Int32 LayerMaskCharacter = 0x200; // 0x0
		// static const ::System::Int32 LayerMaskSceneProp = 0x800; // 0x0
		// static const ::System::Int32 LayerMaskAirWall = 0x8000000; // 0x0
		// static const ::System::Int32 LayerMaskAirWallPushCamera = 0x4000; // 0x0
		// static const ::System::Int32 LayerMaskNavmeshBorder = 0x10000000; // 0x0
		// static const ::System::Int32 LayerMaskMiniatureScene = 0x200000; // 0x0
		// static const ::System::Int32 LayerMaskMdb = 0x2000000; // 0x0
		// static const ::System::Int32 LayerMaskDetailTerrain = 0x40000000; // 0x0
		// static const ::System::Int32 LayerMaskTestChatRange = 0x20000000; // 0x0
		// static const ::System::Int32 LayerMaskFracture = 0x4000000; // 0x0
		// static const ::System::Int32 LayerMaskEditingOnly = -0x80000000; // 0x0
		// static const ::System::Int32 LayerMaskMoveable = 0xB01; // 0x0
		// static const ::System::Int32 LayerMaskPhysicsMoveable = 0x901; // 0x0
		// static const ::System::Int32 LayerMaskWalkable = 0x100; // 0x0
		// static const ::System::Int32 LayerMaskBlockMove = 0x12004911; // 0x0
		// static const ::System::Int32 LayerMaskBlockInsect = 0x8014101; // 0x0
		// static const ::System::Int32 LayerMaskBlockTool = 0x42000B01; // 0x0
		// static const ::System::Int32 LayerMaskBlockToolNonCharacter = 0x42000901; // 0x0
		// static const ::System::Int32 LayerMaskBlockJump = 0x4A004111; // 0x0
		// static const ::System::Int32 LayerMaskBlockCross = 0x4A004111; // 0x0
		// static const ::System::Int32 LayerMaskBlockNavmesh = 0x5A004301; // 0x0
		// static const ::System::Int32 LayerMaskBlockInteract = 0x48004101; // 0x0

		static ::System::Int32 GetMask(::Il2CppArray<::System::String*>* E82826F72F1E23D9)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_LAYERUTIL_GETMASK_OFFSET))(E82826F72F1E23D9);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetAllLayerDropDown()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_LAYERUTIL_GETALLLAYERDROPDOWN_OFFSET))();
		}
	};
}
