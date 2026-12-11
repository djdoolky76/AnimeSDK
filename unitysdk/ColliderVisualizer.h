#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define COLLIDERVISUALIZER_START_OFFSET UNITYSDK_OFFSET(0xC4F9950)
#define COLLIDERVISUALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0xC4F9C10)

inline static constexpr unsigned int ColliderVisualizer_TypeDefinitionIndex = 1339;

class ColliderVisualizer : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLLIDERVISUALIZER__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLLIDERVISUALIZER_START_OFFSET))(this);
	}
};
