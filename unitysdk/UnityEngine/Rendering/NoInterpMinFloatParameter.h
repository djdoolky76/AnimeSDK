#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_RENDERING_NOINTERPMINFLOATPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14CEB200)
#define UNITYENGINE_RENDERING_NOINTERPMINFLOATPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x14CEB210)
#define UNITYENGINE_RENDERING_NOINTERPMINFLOATPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CEB220)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int NoInterpMinFloatParameter_TypeDefinitionIndex = 54453;

	class NoInterpMinFloatParameter
	{
	public:
		::System::Single min; // 0x20

		::System::Void _ctor(::System::Single E195662459BB85EA, ::System::Single B04B9FAB8C0083C9, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_NOINTERPMINFLOATPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, B04B9FAB8C0083C9, FA00159DAE8D5B90);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_NOINTERPMINFLOATPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_NOINTERPMINFLOATPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
