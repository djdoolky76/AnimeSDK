#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HOHKFPMMAJC__CTOR_OFFSET UNITYSDK_OFFSET(0x188DD370)

inline static constexpr unsigned int HOHKFPMMAJC_TypeDefinitionIndex = 54110;

class HOHKFPMMAJC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHKFPMMAJC__CTOR_OFFSET))(this);
	}
};
