#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define KJNCJLDIADG__CTOR_OFFSET UNITYSDK_OFFSET(0x17F3DF60)

inline static constexpr unsigned int KJNCJLDIADG_TypeDefinitionIndex = 69502;

class KJNCJLDIADG : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNCJLDIADG__CTOR_OFFSET))(this);
	}
};
