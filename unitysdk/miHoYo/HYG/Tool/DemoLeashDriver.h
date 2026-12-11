#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Tool { class TrajectoryBufferDriver; }

#define MIHOYO_HYG_TOOL_DEMOLEASHDRIVER_AWAKE_OFFSET UNITYSDK_OFFSET(0xC90E950)
#define MIHOYO_HYG_TOOL_DEMOLEASHDRIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC90E290)
#define MIHOYO_HYG_TOOL_DEMOLEASHDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0xC90E250)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int DemoLeashDriver_TypeDefinitionIndex = 14858;

	class DemoLeashDriver : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 center; // 0x20
		::System::Single radius; // 0x2C
		::System::Single wanderPeriod; // 0x30
		::System::Single wanderAmplitude; // 0x34
		::System::Boolean driveInput; // 0x38
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Tool::TrajectoryBufferDriver* _chain; // 0x40
		::System::Single _time; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_DEMOLEASHDRIVER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_DEMOLEASHDRIVER_UPDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_DEMOLEASHDRIVER_AWAKE_OFFSET))(this);
		}
	};
}
