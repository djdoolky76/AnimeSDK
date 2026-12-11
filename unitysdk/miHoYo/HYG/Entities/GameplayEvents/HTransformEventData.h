#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_HTRANSFORMEVENTDATA_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA9FD6F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_HTRANSFORMEVENTDATA_RESET_OFFSET UNITYSDK_OFFSET(0xA9FD610)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_HTRANSFORMEVENTDATA_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA9FD5F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_HTRANSFORMEVENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA9FD5D0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int HTransformEventData_TypeDefinitionIndex = 551;

	class HTransformEventData : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
	{
	public:
		::miHoYo::HYG::HTransform _Value_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_HTRANSFORMEVENTDATA__CTOR_OFFSET))(this);
		}

		::System::Void set_Value(::miHoYo::HYG::HTransform E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_HTRANSFORMEVENTDATA_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_HTRANSFORMEVENTDATA_RESET_OFFSET))(this);
		}

		::miHoYo::HYG::HTransform get_Value()
		{
			return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_HTRANSFORMEVENTDATA_GET_VALUE_OFFSET))(this);
		}
	};
}
