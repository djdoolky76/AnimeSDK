#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PCNPFONNCOL__CTOR_OFFSET UNITYSDK_OFFSET(0x217E51B0)

inline static constexpr unsigned int PCNPFONNCOL_TypeDefinitionIndex = 6982;

class PCNPFONNCOL : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNPFONNCOL__CTOR_OFFSET))(this);
	}
};
