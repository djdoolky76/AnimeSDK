#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/IntParameter.h"

#define UNITYENGINE_RENDERING_MAXINTPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14CBCE50)
#define UNITYENGINE_RENDERING_MAXINTPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x14CBCE90)
#define UNITYENGINE_RENDERING_MAXINTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CBCE60)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int MaxIntParameter_TypeDefinitionIndex = 54366;

	class MaxIntParameter : public ::UnityEngine::Rendering::IntParameter
	{
	public:
		::System::Int32 max; // 0x20

		::System::Void _ctor(::System::Int32 E195662459BB85EA, ::System::Int32 BE5CF0C79E86B7E6, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MAXINTPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, BE5CF0C79E86B7E6, FA00159DAE8D5B90);
		}

		::System::Int32 get_value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MAXINTPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MAXINTPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
