#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffDurationPolicy.h"

#define MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_CALCULATEREMAININGTIME_OFFSET UNITYSDK_OFFSET(0xAF10EA0)
#define MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_FROMDURATION_OFFSET UNITYSDK_OFFSET(0xAF11040)
#define MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xAF11150)
#define MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_GET_POLICY_OFFSET UNITYSDK_OFFSET(0xAF11010)
#define MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xAF11020)
#define MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_SET_POLICY_OFFSET UNITYSDK_OFFSET(0xAF11030)
#define MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xAF11160)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuffDurationSettings_TypeDefinitionIndex = 703;

	struct alignas(4) BuffDurationSettings
	{
		static ::miHoYo::HYG::Entities::BuffDurationSettings* StaticGet_InstantApplication()
		{
			return (::miHoYo::HYG::Entities::BuffDurationSettings*)Il2CppClass::FromTypeDefinitionIndex(BuffDurationSettings_TypeDefinitionIndex)->GetStaticField(0x7740, 1);
		}
		static ::miHoYo::HYG::Entities::BuffDurationSettings* StaticGet_InfiniteDuration()
		{
			return (::miHoYo::HYG::Entities::BuffDurationSettings*)Il2CppClass::FromTypeDefinitionIndex(BuffDurationSettings_TypeDefinitionIndex)->GetStaticField(0x7748, 1);
		}
		::miHoYo::HYG::Entities::BuffDurationPolicy _Policy_k__BackingField; // 0x10
		::System::Single _Duration_k__BackingField; // 0x14

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS__CCTOR_OFFSET))();
		}

		::System::Single CalculateRemainingTime(::System::UInt64 E313A42D94CDD0E5, ::System::UInt64 A5AC00A0FBF9CAA3)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_CALCULATEREMAININGTIME_OFFSET))(this, E313A42D94CDD0E5, A5AC00A0FBF9CAA3);
		}

		::miHoYo::HYG::Entities::BuffDurationPolicy get_Policy()
		{
			return ((::miHoYo::HYG::Entities::BuffDurationPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_GET_POLICY_OFFSET))(this);
		}

		::System::Void set_Duration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_SET_DURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Policy(::miHoYo::HYG::Entities::BuffDurationPolicy E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BuffDurationPolicy))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_SET_POLICY_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::miHoYo::HYG::Entities::BuffDurationSettings FromDuration(::System::Single AFD5C6E23FE127FA)
		{
			return ((::miHoYo::HYG::Entities::BuffDurationSettings(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_FROMDURATION_OFFSET))(AFD5C6E23FE127FA);
		}
		*/

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFDURATIONSETTINGS_GET_DURATION_OFFSET))(this);
		}
	};
}
