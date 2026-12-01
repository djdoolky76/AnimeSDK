#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HCLEGNMMINN__CTOR_OFFSET UNITYSDK_OFFSET(0x13BBE8E0)

inline static constexpr unsigned int HCLEGNMMINN_TypeDefinitionIndex = 53413;

class HCLEGNMMINN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLEGNMMINN__CTOR_OFFSET))(this);
	}
};
