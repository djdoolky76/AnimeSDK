#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_CUTSCENE_TIMELINEPAUSELOD_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD341500)
#define MIHOYO_HYG_CUTSCENE_TIMELINEPAUSELOD_PAUSELODLOAER_OFFSET UNITYSDK_OFFSET(0xD3415A0)
#define MIHOYO_HYG_CUTSCENE_TIMELINEPAUSELOD__CTOR_OFFSET UNITYSDK_OFFSET(0xD341710)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int TimeLinePauseLod_TypeDefinitionIndex = 18134;

	class TimeLinePauseLod : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean includeChildren; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEPAUSELOD__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEPAUSELOD_ONENABLE_OFFSET))(this);
		}

		::System::Void PauseLodLoaer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEPAUSELOD_PAUSELODLOAER_OFFSET))(this);
		}
	};
}
