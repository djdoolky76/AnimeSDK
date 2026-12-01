#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NAGPONFKPNA__CTOR_OFFSET UNITYSDK_OFFSET(0x215F6E90)

inline static constexpr unsigned int NAGPONFKPNA_TypeDefinitionIndex = 29674;

class NAGPONFKPNA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAGPONFKPNA__CTOR_OFFSET))(this);
	}
};
