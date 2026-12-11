#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define PHOTOWALLSHADERHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0xB6DDCC0)

inline static constexpr unsigned int PhotoWallShaderHolder_TypeDefinitionIndex = 8416;

class PhotoWallShaderHolder : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOTOWALLSHADERHOLDER__CTOR_OFFSET))(this);
	}
};
