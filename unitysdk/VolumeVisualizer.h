#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define VOLUMEVISUALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0xC669A10)

inline static constexpr unsigned int VolumeVisualizer_TypeDefinitionIndex = 13668;

class VolumeVisualizer : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMEVISUALIZER__CTOR_OFFSET))(this);
	}
};
