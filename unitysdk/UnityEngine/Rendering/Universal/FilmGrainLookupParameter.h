#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FilmGrainLookup.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_FILMGRAINLOOKUPPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E186D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int FilmGrainLookupParameter_TypeDefinitionIndex = 47861;

	class FilmGrainLookupParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::FilmGrainLookup E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::FilmGrainLookup, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FILMGRAINLOOKUPPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
