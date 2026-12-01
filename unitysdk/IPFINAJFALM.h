#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define IPFINAJFALM__CTOR_OFFSET UNITYSDK_OFFSET(0x1561B780)

inline static constexpr unsigned int IPFINAJFALM_TypeDefinitionIndex = 39955;

class IPFINAJFALM : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFINAJFALM__CTOR_OFFSET))(this);
	}
};
