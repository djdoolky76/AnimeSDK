#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CEIIFICHJCJ;
class HINLOFJIEFL;

#define HINLOFJIEFL_JDFNIBEABIO_PDICHIPIOED_OFFSET UNITYSDK_OFFSET(0x1A3FA840)
#define HINLOFJIEFL_JDFNIBEABIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3FA830)

inline static constexpr unsigned int HINLOFJIEFL_JDFNIBEABIO_TypeDefinitionIndex = 64259;

class HINLOFJIEFL_JDFNIBEABIO : public ::System::Object
{
public:
	::HINLOFJIEFL* FNBOEMNMCMG; // 0x10
	::CEIIFICHJCJ* IMLNEMAAPHF; // 0x18
	::System::Boolean KCFLEFKLPPH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_JDFNIBEABIO__CTOR_OFFSET))(this);
	}

	::System::Void PDICHIPIOED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_JDFNIBEABIO_PDICHIPIOED_OFFSET))(this);
	}
};
