#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OEEKNNJKHLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1413E9C0)

inline static constexpr unsigned int OEEKNNJKHLC_TypeDefinitionIndex = 81474;

class OEEKNNJKHLC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEEKNNJKHLC__CTOR_OFFSET))(this);
	}
};
