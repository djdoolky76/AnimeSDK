#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_RENDERING_NOINTERPINTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14C96140)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int NoInterpIntParameter_TypeDefinitionIndex = 54221;

	class NoInterpIntParameter
	{
	public:
		::System::Void _ctor(::System::Int32 E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_NOINTERPINTPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
