#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_TODROTATEAROUNDAXIS_APPLYROTATION_OFFSET UNITYSDK_OFFSET(0xC26A220)
#define MIHOYO_HYG_ENTITIES_TODROTATEAROUNDAXIS_GETTIMEOFDAY_OFFSET UNITYSDK_OFFSET(0xC26A3A0)
#define MIHOYO_HYG_ENTITIES_TODROTATEAROUNDAXIS_UPDATE_OFFSET UNITYSDK_OFFSET(0xC26A180)
#define MIHOYO_HYG_ENTITIES_TODROTATEAROUNDAXIS__CTOR_OFFSET UNITYSDK_OFFSET(0xC26A560)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TODRotateAroundAxis_TypeDefinitionIndex = 12082;

	class TODRotateAroundAxis : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single startAngle; // 0x20
		::System::Single endAngle; // 0x24
		::System::Single angleOffset; // 0x28
		::System::Boolean useLocalRotation; // 0x2C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 axis; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TODROTATEAROUNDAXIS__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TODROTATEAROUNDAXIS_UPDATE_OFFSET))(this);
		}

		::System::Void ApplyRotation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TODROTATEAROUNDAXIS_APPLYROTATION_OFFSET))(this);
		}

		::System::Single GetTimeOfDay()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TODROTATEAROUNDAXIS_GETTIMEOFDAY_OFFSET))(this);
		}
	};
}
