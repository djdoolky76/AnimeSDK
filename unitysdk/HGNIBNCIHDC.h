#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HGNIBNCIHDC__CTOR_OFFSET UNITYSDK_OFFSET(0x173DFEE0)

inline static constexpr unsigned int HGNIBNCIHDC_TypeDefinitionIndex = 94351;

class HGNIBNCIHDC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGNIBNCIHDC__CTOR_OFFSET))(this);
	}
};
