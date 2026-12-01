#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PACOINAIIGI__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5CEF0)

inline static constexpr unsigned int PACOINAIIGI_TypeDefinitionIndex = 94157;

class PACOINAIIGI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACOINAIIGI__CTOR_OFFSET))(this);
	}
};
