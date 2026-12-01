#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJACGENHMPJ.h"

#define KPDPJOLFLOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1586ED60)

inline static constexpr unsigned int KPDPJOLFLOM_TypeDefinitionIndex = 52442;

class KPDPJOLFLOM : public ::GJACGENHMPJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDPJOLFLOM__CTOR_OFFSET))(this);
	}
};
