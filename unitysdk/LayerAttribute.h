#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define LAYERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xBFC4FC0)

inline static constexpr unsigned int LayerAttribute_TypeDefinitionIndex = 1219;

class LayerAttribute : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERATTRIBUTE__CTOR_OFFSET))(this);
	}
};
