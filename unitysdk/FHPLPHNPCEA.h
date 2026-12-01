#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FHPLPHNPCEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1349A510)

inline static constexpr unsigned int FHPLPHNPCEA_TypeDefinitionIndex = 49795;

class FHPLPHNPCEA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPLPHNPCEA__CTOR_OFFSET))(this);
	}
};
