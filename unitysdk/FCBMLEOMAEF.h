#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FCBMLEOMAEF__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6F8C0)

inline static constexpr unsigned int FCBMLEOMAEF_TypeDefinitionIndex = 78450;

class FCBMLEOMAEF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBMLEOMAEF__CTOR_OFFSET))(this);
	}
};
