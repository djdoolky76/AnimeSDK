#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class BuildingMaterialManageTool; }
namespace miHoYo::HYG { class BuildingMaterialManageTool_SpawnerConfigMapping; }

#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_BBCB695AFE712F65_EFFB3775D0D00691_OFFSET UNITYSDK_OFFSET(0xB93F720)
#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_BBCB695AFE712F65__CTOR_OFFSET UNITYSDK_OFFSET(0xB93F180)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BuildingMaterialManageTool_BBCB695AFE712F65_TypeDefinitionIndex = 9502;

	class BuildingMaterialManageTool_BBCB695AFE712F65 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* FE5340BD4E6C787F; // 0x10
		::miHoYo::HYG::BuildingMaterialManageTool* BC616BB28EA26010; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* B3783D255DC3C6F1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_BBCB695AFE712F65__CTOR_OFFSET))(this);
		}

		::System::Single EFFB3775D0D00691(::miHoYo::HYG::BuildingMaterialManageTool_SpawnerConfigMapping* BFAA5C61BF172C80)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::BuildingMaterialManageTool_SpawnerConfigMapping*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_BBCB695AFE712F65_EFFB3775D0D00691_OFFSET))(this, BFAA5C61BF172C80);
		}
	};
}
