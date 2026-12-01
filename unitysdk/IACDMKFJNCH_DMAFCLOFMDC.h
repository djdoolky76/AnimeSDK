#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFIEGLEJJLL;

#define IACDMKFJNCH_DMAFCLOFMDC_GGKMLAGCLMK_OFFSET UNITYSDK_OFFSET(0x13C55CC0)
#define IACDMKFJNCH_DMAFCLOFMDC__CTOR_OFFSET UNITYSDK_OFFSET(0x13C37D30)

inline static constexpr unsigned int IACDMKFJNCH_DMAFCLOFMDC_TypeDefinitionIndex = 52974;

class IACDMKFJNCH_DMAFCLOFMDC : public ::System::Object
{
public:
	::System::Int32 OJGIGBLECFN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DMAFCLOFMDC__CTOR_OFFSET))(this);
	}

	::System::Boolean GGKMLAGCLMK(::FFIEGLEJJLL* BJHLAPAJMBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::FFIEGLEJJLL*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DMAFCLOFMDC_GGKMLAGCLMK_OFFSET))(this, BJHLAPAJMBO);
	}
};
