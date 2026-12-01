#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AGPBOKKOKFG__CTOR_OFFSET UNITYSDK_OFFSET(0x13A84A90)

inline static constexpr unsigned int AGPBOKKOKFG_TypeDefinitionIndex = 43742;

class AGPBOKKOKFG : public ::System::Object
{
public:
	::System::Single HNKPIJBBEMN; // 0x10
	::System::Single KCCIDJEBJBD; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPBOKKOKFG__CTOR_OFFSET))(this);
	}
};
