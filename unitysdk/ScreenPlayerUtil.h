#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SCREENPLAYERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x187A93A0)

inline static constexpr unsigned int ScreenPlayerUtil_TypeDefinitionIndex = 90039;

class ScreenPlayerUtil : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENPLAYERUTIL__CTOR_OFFSET))(this);
	}
};
