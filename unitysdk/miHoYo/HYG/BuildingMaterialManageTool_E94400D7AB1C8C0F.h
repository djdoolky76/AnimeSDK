#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG { class BuildingMaterialManageTool_SpawnerConfigMapping; }

#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_E94400D7AB1C8C0F_E5D7C4BD384FFF31_OFFSET UNITYSDK_OFFSET(0xB93F710)
#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB93F6C0)
#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB93F700)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BuildingMaterialManageTool_E94400D7AB1C8C0F_TypeDefinitionIndex = 9501;

	class BuildingMaterialManageTool_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::BuildingMaterialManageTool_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::BuildingMaterialManageTool_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(BuildingMaterialManageTool_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCC68, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::Single>** StaticGet_B9FEF8E155CF0626()
		{
			return (::System::Func_2<::System::Object*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(BuildingMaterialManageTool_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCC70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Single E5D7C4BD384FFF31(::miHoYo::HYG::BuildingMaterialManageTool_SpawnerConfigMapping* BFAA5C61BF172C80)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::BuildingMaterialManageTool_SpawnerConfigMapping*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_E94400D7AB1C8C0F_E5D7C4BD384FFF31_OFFSET))(this, BFAA5C61BF172C80);
		}
	};
}
