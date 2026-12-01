#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FEDILPPHOMM__CTOR_OFFSET UNITYSDK_OFFSET(0x15722120)

inline static constexpr unsigned int FEDILPPHOMM_TypeDefinitionIndex = 70674;

class FEDILPPHOMM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDILPPHOMM__CTOR_OFFSET))(this);
	}
};
