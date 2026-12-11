#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/SceneChange/BuildingEntityAppendData_BuildingEntity_Grid.h"

namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_BUILDINGENTITY_REGISTERENTITYINSTANCEGUIDGENERATOR_OFFSET UNITYSDK_OFFSET(0xC828B10)
#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_BUILDINGENTITY_SETGUID_OFFSET UNITYSDK_OFFSET(0xC828BB0)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int BuildingEntityAppendData_BuildingEntity_TypeDefinitionIndex = 14458;

	struct alignas(4) BuildingEntityAppendData_BuildingEntity
	{
		static ::System::Func_1<::System::Nullable_1<::System::UInt64>>** StaticGet_s_generateEntityInstanceGuid()
		{
			return (::System::Func_1<::System::Nullable_1<::System::UInt64>>**)Il2CppClass::FromTypeDefinitionIndex(BuildingEntityAppendData_BuildingEntity_TypeDefinitionIndex)->GetStaticField(0xFB10, 2);
		}
		::System::UInt32 entityId; // 0x10
		::miHoYo::HYG::SceneChange::BuildingEntityAppendData_BuildingEntity_Grid grid; // 0x14
		::System::Int32 dir; // 0x1C
		::System::UInt64 guid; // 0x20

		static ::System::Void RegisterEntityInstanceGuidGenerator(::System::Func_1<::System::Nullable_1<::System::UInt64>>* BC7453D915DB5810)
		{
			return ((::System::Void(*)(::System::Func_1<::System::Nullable_1<::System::UInt64>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_BUILDINGENTITY_REGISTERENTITYINSTANCEGUIDGENERATOR_OFFSET))(BC7453D915DB5810);
		}

		::System::Void SetGuid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_BUILDINGENTITY_SETGUID_OFFSET))(this);
		}
	};
}
