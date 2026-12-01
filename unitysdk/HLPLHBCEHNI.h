#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HLPLHBCEHNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C713670)

inline static constexpr unsigned int HLPLHBCEHNI_TypeDefinitionIndex = 49652;

class HLPLHBCEHNI : public ::System::Object
{
public:
	// static const ::System::String* EPBHPKEIHIL; // 0x0
	// static const ::System::String* ILHLNPDLPCE; // 0x0
	// static const ::System::String* KANFDHBMMKP; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPLHBCEHNI__CTOR_OFFSET))(this);
	}
};
