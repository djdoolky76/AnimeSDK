#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define HLNBMCAACNE__CTOR_OFFSET UNITYSDK_OFFSET(0x16977130)

inline static constexpr unsigned int HLNBMCAACNE_TypeDefinitionIndex = 72052;

class HLNBMCAACNE : public ::System::EventArgs
{
public:
	::System::Int32 AIFFPBHIMFK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLNBMCAACNE__CTOR_OFFSET))(this);
	}
};
