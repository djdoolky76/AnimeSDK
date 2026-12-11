#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_PROFILERGAMEFRAMECOUNTER__CTOR_OFFSET UNITYSDK_OFFSET(0xA268EA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ProfilerGameFrameCounter_TypeDefinitionIndex = 24317;

	class ProfilerGameFrameCounter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERGAMEFRAMECOUNTER__CTOR_OFFSET))(this);
		}
	};
}
