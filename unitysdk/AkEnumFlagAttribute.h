#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

namespace System { class Type; }

#define AKENUMFLAGATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x60F9B50)

inline static constexpr unsigned int AkEnumFlagAttribute_TypeDefinitionIndex = 55800;

class AkEnumFlagAttribute : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Type* Type; // 0x10

	::System::Void _ctor(::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AKENUMFLAGATTRIBUTE__CTOR_OFFSET))(this, F001312809ED3B48);
	}
};
