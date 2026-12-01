#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KFNHHMFNLAN__CTOR_OFFSET UNITYSDK_OFFSET(0x179460A0)

inline static constexpr unsigned int KFNHHMFNLAN_TypeDefinitionIndex = 80446;

class KFNHHMFNLAN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNHHMFNLAN__CTOR_OFFSET))(this);
	}
};
