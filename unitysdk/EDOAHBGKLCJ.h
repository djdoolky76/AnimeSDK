#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EDOAHBGKLCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12F0C220)

inline static constexpr unsigned int EDOAHBGKLCJ_TypeDefinitionIndex = 89218;

class EDOAHBGKLCJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ__CTOR_OFFSET))(this);
	}
};
