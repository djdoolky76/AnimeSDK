#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FOEPILDBLCP__CTOR_OFFSET UNITYSDK_OFFSET(0x16050D70)

inline static constexpr unsigned int FOEPILDBLCP_TypeDefinitionIndex = 60185;

class FOEPILDBLCP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEPILDBLCP__CTOR_OFFSET))(this);
	}
};
