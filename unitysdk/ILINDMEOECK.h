#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ILINDMEOECK__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC86C10)

inline static constexpr unsigned int ILINDMEOECK_TypeDefinitionIndex = 34967;

class ILINDMEOECK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILINDMEOECK__CTOR_OFFSET))(this);
	}
};
