#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DEFIDKOAIJB__CTOR_OFFSET UNITYSDK_OFFSET(0x19637690)

inline static constexpr unsigned int DEFIDKOAIJB_TypeDefinitionIndex = 49912;

class DEFIDKOAIJB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFIDKOAIJB__CTOR_OFFSET))(this);
	}
};
