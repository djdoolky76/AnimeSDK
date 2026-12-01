#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define MHPOAOLBEEN__CTOR_OFFSET UNITYSDK_OFFSET(0x10822800)

inline static constexpr unsigned int MHPOAOLBEEN_TypeDefinitionIndex = 84192;

class MHPOAOLBEEN : public ::System::EventArgs
{
public:
	::System::Int32 AFAIMPMLGJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPOAOLBEEN__CTOR_OFFSET))(this);
	}
};
