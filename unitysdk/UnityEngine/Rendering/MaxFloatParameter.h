#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/FloatParameter.h"

#define UNITYENGINE_RENDERING_MAXFLOATPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14CD3DC0)
#define UNITYENGINE_RENDERING_MAXFLOATPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x14CD3E10)
#define UNITYENGINE_RENDERING_MAXFLOATPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CD3DD0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int MaxFloatParameter_TypeDefinitionIndex = 54420;

	class MaxFloatParameter : public ::UnityEngine::Rendering::FloatParameter
	{
	public:
		::System::Single max; // 0x20

		::System::Void _ctor(::System::Single E195662459BB85EA, ::System::Single BE5CF0C79E86B7E6, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MAXFLOATPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, BE5CF0C79E86B7E6, FA00159DAE8D5B90);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MAXFLOATPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MAXFLOATPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
