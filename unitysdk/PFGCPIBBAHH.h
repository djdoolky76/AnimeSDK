#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PFGCPIBBAHH__CTOR_OFFSET UNITYSDK_OFFSET(0x210B1990)

inline static constexpr unsigned int PFGCPIBBAHH_TypeDefinitionIndex = 29749;

class PFGCPIBBAHH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGCPIBBAHH__CTOR_OFFSET))(this);
	}
};
