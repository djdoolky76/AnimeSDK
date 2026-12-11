#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HYGUILIBRARY__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4DAF0)

inline static constexpr unsigned int HYGUILibrary_TypeDefinitionIndex = 23484;

class HYGUILibrary : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGUILIBRARY__CTOR_OFFSET))(this);
	}
};
