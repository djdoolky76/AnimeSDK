#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xC80B560)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA_GET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xC80B580)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA_RESET_OFFSET UNITYSDK_OFFSET(0xC80B470)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xC80B540)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA_SET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xC80B550)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC80B5A0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int SnowballThrowEventData_TypeDefinitionIndex = 14408;

	class SnowballThrowEventData : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
	{
	public:
		::UnityEngine::Vector3 _StartPosition_k__BackingField; // 0x10
		::UnityEngine::Vector3 _Direction_k__BackingField; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA_RESET_OFFSET))(this);
		}

		::System::Void set_Direction(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StartPosition(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA_SET_STARTPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_Direction()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA_GET_DIRECTION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_StartPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATA_GET_STARTPOSITION_OFFSET))(this);
		}
	};
}
