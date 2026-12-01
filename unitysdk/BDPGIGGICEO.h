#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define BDPGIGGICEO__CTOR_OFFSET UNITYSDK_OFFSET(0x151AAF80)

inline static constexpr unsigned int BDPGIGGICEO_TypeDefinitionIndex = 79492;

class BDPGIGGICEO : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPGIGGICEO__CTOR_OFFSET))(this);
	}
};
