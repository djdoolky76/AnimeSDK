#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/BoolParameter_DisplayType.h"

#define UNITYENGINE_RENDERING_BOOLPARAMETER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CCBA90)
#define UNITYENGINE_RENDERING_BOOLPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CCBA70)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BoolParameter_TypeDefinitionIndex = 54410;

	class BoolParameter
	{
	public:
		::UnityEngine::Rendering::BoolParameter_DisplayType displayType; // 0x20

		::System::Void _ctor(::System::Boolean E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BOOLPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Void _ctor_1(::System::Boolean E195662459BB85EA, ::UnityEngine::Rendering::BoolParameter_DisplayType E39BF9EA50955349, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Rendering::BoolParameter_DisplayType, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BOOLPARAMETER__CTOR_1_OFFSET))(this, E195662459BB85EA, E39BF9EA50955349, FA00159DAE8D5B90);
		}
	};
}
