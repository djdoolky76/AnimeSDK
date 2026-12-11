#pragma once
#include "unitysdk/unitysdk.h"

class VolumeNoise;

#define VOLUMENOISEPARAMETER_RELEASE_OFFSET UNITYSDK_OFFSET(0x14D94290)
#define VOLUMENOISEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D94270)

inline static constexpr unsigned int VolumeNoiseParameter_TypeDefinitionIndex = 47557;

class VolumeNoiseParameter
{
public:
	::System::Void _ctor(::VolumeNoise* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::VolumeNoise*, ::System::Boolean))((::PBYTE)hIl2Cpp + VOLUMENOISEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}

	::System::Void Release()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMENOISEPARAMETER_RELEASE_OFFSET))(this);
	}
};
