#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_AUDIO_DRAWAMBIENTRANGE_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xA1EB1E0)
#define MIHOYO_HYG_AUDIO_DRAWAMBIENTRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1EB540)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int DrawAmbientRange_TypeDefinitionIndex = 24154;

	class DrawAmbientRange : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 range; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DRAWAMBIENTRANGE__CTOR_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DRAWAMBIENTRANGE_ONDRAWGIZMOS_OFFSET))(this);
		}
	};
}
