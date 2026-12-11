#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_AUDIO_DEBUGDRAWTILEPOSOBJS_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xBEDA7F0)
#define MIHOYO_HYG_AUDIO_DEBUGDRAWTILEPOSOBJS_START_OFFSET UNITYSDK_OFFSET(0xBEDADA0)
#define MIHOYO_HYG_AUDIO_DEBUGDRAWTILEPOSOBJS_UPDATE_OFFSET UNITYSDK_OFFSET(0xBEDAD00)
#define MIHOYO_HYG_AUDIO_DEBUGDRAWTILEPOSOBJS__CTOR_OFFSET UNITYSDK_OFFSET(0xBEDAE40)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int DebugDrawTilePosObjs_TypeDefinitionIndex = 11101;

	class DebugDrawTilePosObjs : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 virtualLFPos; // 0x20
		::UnityEngine::Vector3 virtualLRPos; // 0x2C
		::UnityEngine::Vector3 virtualRFPos; // 0x38
		::UnityEngine::Vector3 virtualRRPos; // 0x44
		::System::Int32 range; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWTILEPOSOBJS__CTOR_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWTILEPOSOBJS_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWTILEPOSOBJS_UPDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWTILEPOSOBJS_START_OFFSET))(this);
		}
	};
}
