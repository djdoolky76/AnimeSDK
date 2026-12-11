#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class BuildingMaterialManageTool_ABE7E189ED1248D3; }
namespace miHoYo::HYG { class BuildingMaterialManageTool_SpawnerConfigMapping; }

#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_FD62A9AF77018390_FB7BDE45B2E9659C_OFFSET UNITYSDK_OFFSET(0xB93F790)
#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_FD62A9AF77018390__CTOR_OFFSET UNITYSDK_OFFSET(0xB93F2F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BuildingMaterialManageTool_FD62A9AF77018390_TypeDefinitionIndex = 9504;

	class BuildingMaterialManageTool_FD62A9AF77018390 : public ::System::Object
	{
	public:
		::miHoYo::HYG::BuildingMaterialManageTool_ABE7E189ED1248D3* E9A0623BF57EBCD1; // 0x10
		::miHoYo::HYG::BuildingMaterialManageTool_SpawnerConfigMapping* BFAA5C61BF172C80; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_FD62A9AF77018390__CTOR_OFFSET))(this);
		}

		::System::Void FB7BDE45B2E9659C()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_FD62A9AF77018390_FB7BDE45B2E9659C_OFFSET))(this);
		}
	};
}
