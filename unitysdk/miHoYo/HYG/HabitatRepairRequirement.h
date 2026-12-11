#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HabitatRepairPlacementType.h"

namespace System { class String; }
namespace miHoYo::HYG { class HabitatTargetExpression; }

#define MIHOYO_HYG_HABITATREPAIRREQUIREMENT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD3FC940)
#define MIHOYO_HYG_HABITATREPAIRREQUIREMENT_GET_PLACEMENTTYPE_OFFSET UNITYSDK_OFFSET(0xD3FC920)
#define MIHOYO_HYG_HABITATREPAIRREQUIREMENT_GET_RAW_OFFSET UNITYSDK_OFFSET(0xD3FC980)
#define MIHOYO_HYG_HABITATREPAIRREQUIREMENT_GET_SURFACE_OFFSET UNITYSDK_OFFSET(0xD3FC930)
#define MIHOYO_HYG_HABITATREPAIRREQUIREMENT_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xD3FC8E0)
#define MIHOYO_HYG_HABITATREPAIRREQUIREMENT_SET_COUNT_OFFSET UNITYSDK_OFFSET(0xD3FC970)
#define MIHOYO_HYG_HABITATREPAIRREQUIREMENT_SET_PLACEMENTTYPE_OFFSET UNITYSDK_OFFSET(0xD3FC960)
#define MIHOYO_HYG_HABITATREPAIRREQUIREMENT_SET_RAW_OFFSET UNITYSDK_OFFSET(0xD3FC950)
#define MIHOYO_HYG_HABITATREPAIRREQUIREMENT_SET_SURFACE_OFFSET UNITYSDK_OFFSET(0xD3FC8D0)
#define MIHOYO_HYG_HABITATREPAIRREQUIREMENT_SET_TARGET_OFFSET UNITYSDK_OFFSET(0xD3FC910)
#define MIHOYO_HYG_HABITATREPAIRREQUIREMENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FC8F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatRepairRequirement_TypeDefinitionIndex = 18391;

	class HabitatRepairRequirement : public ::System::Object
	{
	public:
		::System::String* _Raw_k__BackingField; // 0x10
		::miHoYo::HYG::HabitatTargetExpression* _Target_k__BackingField; // 0x18
		::miHoYo::HYG::HabitatTargetExpression* _Surface_k__BackingField; // 0x20
		::System::UInt32 _Count_k__BackingField; // 0x28
		::miHoYo::HYG::HabitatRepairPlacementType _PlacementType_k__BackingField; // 0x2C

		::System::Void _ctor(::System::String* E65F6A9A75329EE3, ::miHoYo::HYG::HabitatRepairPlacementType B7A01FB219D503DF, ::miHoYo::HYG::HabitatTargetExpression* AB9FBF3A8F029597, ::miHoYo::HYG::HabitatTargetExpression* A729875DF9D84702, ::System::UInt32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::HabitatRepairPlacementType, ::miHoYo::HYG::HabitatTargetExpression*, ::miHoYo::HYG::HabitatTargetExpression*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREPAIRREQUIREMENT__CTOR_OFFSET))(this, E65F6A9A75329EE3, B7A01FB219D503DF, AB9FBF3A8F029597, A729875DF9D84702, A8641AFB2F850245);
		}

		::System::Void set_Surface(::miHoYo::HYG::HabitatTargetExpression* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HabitatTargetExpression*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREPAIRREQUIREMENT_SET_SURFACE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HabitatTargetExpression* get_Target()
		{
			return ((::miHoYo::HYG::HabitatTargetExpression*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREPAIRREQUIREMENT_GET_TARGET_OFFSET))(this);
		}

		::System::Void set_Target(::miHoYo::HYG::HabitatTargetExpression* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HabitatTargetExpression*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREPAIRREQUIREMENT_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HabitatRepairPlacementType get_PlacementType()
		{
			return ((::miHoYo::HYG::HabitatRepairPlacementType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREPAIRREQUIREMENT_GET_PLACEMENTTYPE_OFFSET))(this);
		}

		::miHoYo::HYG::HabitatTargetExpression* get_Surface()
		{
			return ((::miHoYo::HYG::HabitatTargetExpression*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREPAIRREQUIREMENT_GET_SURFACE_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREPAIRREQUIREMENT_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Raw(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREPAIRREQUIREMENT_SET_RAW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlacementType(::miHoYo::HYG::HabitatRepairPlacementType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HabitatRepairPlacementType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREPAIRREQUIREMENT_SET_PLACEMENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREPAIRREQUIREMENT_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Raw()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREPAIRREQUIREMENT_GET_RAW_OFFSET))(this);
		}
	};
}
