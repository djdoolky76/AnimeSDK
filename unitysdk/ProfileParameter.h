#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering { class VolumeProfile; }

#define PROFILEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E6CA10)

inline static constexpr unsigned int ProfileParameter_TypeDefinitionIndex = 48158;

class ProfileParameter
{
public:
	::System::Void _ctor(::UnityEngine::Rendering::VolumeProfile* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeProfile*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROFILEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
