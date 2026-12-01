#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define URPEULERVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E735360)

inline static constexpr unsigned int URPEulerValue_TypeDefinitionIndex = 27603;

class URPEulerValue : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + URPEULERVALUE__CTOR_OFFSET))(this);
	}
};
