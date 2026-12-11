#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x8C502B0)
#define MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8C50480)
#define MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x8C50200)
#define MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ_START_OFFSET UNITYSDK_OFFSET(0x8C503E0)
#define MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ_UPDATE_OFFSET UNITYSDK_OFFSET(0x8C50530)
#define MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x8C505D0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int DebugDrawListenerObj_TypeDefinitionIndex = 2121;

	class DebugDrawListenerObj : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean drawWhenSelected; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 listenerPos; // 0x24
		::UnityEngine::Vector3 virtualTargetPos; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ__CTOR_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ_START_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void DrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ_DRAWGIZMOS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWLISTENEROBJ_UPDATE_OFFSET))(this);
		}
	};
}
