#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HOKDBJOLOGE__CTOR_OFFSET UNITYSDK_OFFSET(0x11661E00)

inline static constexpr unsigned int HOKDBJOLOGE_TypeDefinitionIndex = 79871;

class HOKDBJOLOGE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKDBJOLOGE__CTOR_OFFSET))(this);
	}
};
