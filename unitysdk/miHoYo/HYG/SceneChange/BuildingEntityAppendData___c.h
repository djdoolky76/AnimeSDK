#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/SceneChange/BuildingEntityAppendData_BuildingEntity.h"

namespace HYGProtoTool { class SceneChangeConfig_Types_BuildingAppend_Types_BuildingAppendEntity; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC828C90)
#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC828CD0)
#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA___C__FILLPROTODETAIL_B__14_0_OFFSET UNITYSDK_OFFSET(0xC828CE0)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int BuildingEntityAppendData___c_TypeDefinitionIndex = 14459;

	class BuildingEntityAppendData___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::System::Object*>** StaticGet___9__14_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BuildingEntityAppendData___c_TypeDefinitionIndex)->GetStaticField(0xFB20, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BuildingEntityAppendData___c_TypeDefinitionIndex)->GetStaticField(0xFB28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA___C__CTOR_OFFSET))(this);
		}

		::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend_Types_BuildingAppendEntity* _FillProtoDetail_b__14_0(::miHoYo::HYG::SceneChange::BuildingEntityAppendData_BuildingEntity EFF1A49B2A0B062F)
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend_Types_BuildingAppendEntity*(*)(::PVOID, ::miHoYo::HYG::SceneChange::BuildingEntityAppendData_BuildingEntity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA___C__FILLPROTODETAIL_B__14_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
