#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IIFOODJFHAC__CTOR_OFFSET UNITYSDK_OFFSET(0x166D15E0)

inline static constexpr unsigned int IIFOODJFHAC_TypeDefinitionIndex = 75513;

class IIFOODJFHAC : public ::System::Object
{
public:
	::System::Int32 ACDJLBJAJEE; // 0x10
	::System::Int32 CPHJOACCOKO; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIFOODJFHAC__CTOR_OFFSET))(this);
	}
};
