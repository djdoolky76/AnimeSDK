#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffStackDurationRefreshPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffStackExpirationPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffStackingType.h"

#define MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_GET_DEFAULTSTACKCOUNTONAPPLIED_OFFSET UNITYSDK_OFFSET(0x9D6A110)
#define MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_GET_DURATIONREFRESHPOLICY_OFFSET UNITYSDK_OFFSET(0x9D6A0E0)
#define MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_GET_EXPIRATIONPOLICY_OFFSET UNITYSDK_OFFSET(0x9D6A080)
#define MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_GET_LIMIT_OFFSET UNITYSDK_OFFSET(0x9D6A070)
#define MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x9D6A0C0)
#define MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_SET_DEFAULTSTACKCOUNTONAPPLIED_OFFSET UNITYSDK_OFFSET(0x9D6A0F0)
#define MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_SET_DURATIONREFRESHPOLICY_OFFSET UNITYSDK_OFFSET(0x9D6A060)
#define MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_SET_EXPIRATIONPOLICY_OFFSET UNITYSDK_OFFSET(0x9D6A0B0)
#define MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_SET_LIMIT_OFFSET UNITYSDK_OFFSET(0x9D6A0D0)
#define MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x9D6A100)
#define MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x9D6A090)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuffStackSettings_TypeDefinitionIndex = 22917;

	struct alignas(4) BuffStackSettings
	{
		::miHoYo::HYG::Entities::BuffStackingType _Type_k__BackingField; // 0x10
		::miHoYo::HYG::Entities::BuffStackDurationRefreshPolicy _DurationRefreshPolicy_k__BackingField; // 0x11
		::miHoYo::HYG::Entities::BuffStackExpirationPolicy _ExpirationPolicy_k__BackingField; // 0x12
		::System::Int32 _Limit_k__BackingField; // 0x14
		::System::Int32 _DefaultStackCountOnApplied_k__BackingField; // 0x18

		::System::Void _ctor(::miHoYo::HYG::Entities::BuffStackingType F001312809ED3B48, ::miHoYo::HYG::Entities::BuffStackDurationRefreshPolicy B0CF2BEBBCB7D747, ::miHoYo::HYG::Entities::BuffStackExpirationPolicy EE53729171D32B4E, ::System::Int32 B78658AAF80688FD, ::System::Int32 E3D9F3424CA0078B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BuffStackingType, ::miHoYo::HYG::Entities::BuffStackDurationRefreshPolicy, ::miHoYo::HYG::Entities::BuffStackExpirationPolicy, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS__CTOR_OFFSET))(this, F001312809ED3B48, B0CF2BEBBCB7D747, EE53729171D32B4E, B78658AAF80688FD, E3D9F3424CA0078B);
		}

		::System::Void set_DurationRefreshPolicy(::miHoYo::HYG::Entities::BuffStackDurationRefreshPolicy E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BuffStackDurationRefreshPolicy))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_SET_DURATIONREFRESHPOLICY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Limit()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_GET_LIMIT_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BuffStackExpirationPolicy get_ExpirationPolicy()
		{
			return ((::miHoYo::HYG::Entities::BuffStackExpirationPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_GET_EXPIRATIONPOLICY_OFFSET))(this);
		}

		::System::Void set_ExpirationPolicy(::miHoYo::HYG::Entities::BuffStackExpirationPolicy E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BuffStackExpirationPolicy))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_SET_EXPIRATIONPOLICY_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::BuffStackingType get_Type()
		{
			return ((::miHoYo::HYG::Entities::BuffStackingType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Limit(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_SET_LIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::BuffStackDurationRefreshPolicy get_DurationRefreshPolicy()
		{
			return ((::miHoYo::HYG::Entities::BuffStackDurationRefreshPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_GET_DURATIONREFRESHPOLICY_OFFSET))(this);
		}

		::System::Void set_DefaultStackCountOnApplied(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_SET_DEFAULTSTACKCOUNTONAPPLIED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Type(::miHoYo::HYG::Entities::BuffStackingType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BuffStackingType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_DefaultStackCountOnApplied()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFSTACKSETTINGS_GET_DEFAULTSTACKCOUNTONAPPLIED_OFFSET))(this);
		}
	};
}
