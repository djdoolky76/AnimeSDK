#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OMNFJHPEFMB__CTOR_OFFSET UNITYSDK_OFFSET(0x143EBBC0)

inline static constexpr unsigned int OMNFJHPEFMB_TypeDefinitionIndex = 39462;

class OMNFJHPEFMB : public ::System::Object
{
public:
	::System::Int32 NOICEIEJALE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNFJHPEFMB__CTOR_OFFSET))(this);
	}
};
