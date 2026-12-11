#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/NeutralRangeReductionMode.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_NEUTRALRANGEREDUCTIONMODEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFFFB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int NeutralRangeReductionModeParameter_TypeDefinitionIndex = 48406;

	class NeutralRangeReductionModeParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::NeutralRangeReductionMode E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::NeutralRangeReductionMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NEUTRALRANGEREDUCTIONMODEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
