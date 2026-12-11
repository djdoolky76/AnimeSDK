#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_RENDERING_NOINTERPVECTOR2PARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAECA0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int NoInterpVector2Parameter_TypeDefinitionIndex = 54297;

	class NoInterpVector2Parameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Vector2 E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_NOINTERPVECTOR2PARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
