#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EIDPDOOOECN__CTOR_OFFSET UNITYSDK_OFFSET(0x154C59C0)

inline static constexpr unsigned int EIDPDOOOECN_TypeDefinitionIndex = 75449;

class EIDPDOOOECN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDPDOOOECN__CTOR_OFFSET))(this);
	}
};
