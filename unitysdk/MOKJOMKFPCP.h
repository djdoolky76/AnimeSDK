#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOKJOMKFPCP__CTOR_OFFSET UNITYSDK_OFFSET(0x210BA970)

inline static constexpr unsigned int MOKJOMKFPCP_TypeDefinitionIndex = 29722;

class MOKJOMKFPCP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKJOMKFPCP__CTOR_OFFSET))(this);
	}
};
