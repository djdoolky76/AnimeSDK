#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_SLIDERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x150BFA00)

namespace UnityEngine
{
	inline static constexpr unsigned int SliderState_TypeDefinitionIndex = 59747;

	class SliderState : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SLIDERSTATE__CTOR_OFFSET))(this);
		}
	};
}
