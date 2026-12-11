#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_AUDIO_STEPONMATERIAL_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0xAA75440)
#define MIHOYO_HYG_AUDIO_STEPONMATERIAL_GETPRIORITY_OFFSET UNITYSDK_OFFSET(0xAA754E0)
#define MIHOYO_HYG_AUDIO_STEPONMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xAA75420)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int StepOnMaterial_TypeDefinitionIndex = 3929;

	class StepOnMaterial : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 material; // 0x20
		::System::Int32 priority; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_STEPONMATERIAL__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMaterial()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_STEPONMATERIAL_GETMATERIAL_OFFSET))(this);
		}

		::System::Int32 GetPriority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_STEPONMATERIAL_GETPRIORITY_OFFSET))(this);
		}
	};
}
