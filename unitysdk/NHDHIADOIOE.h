#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NHDHIADOIOE__CTOR_OFFSET UNITYSDK_OFFSET(0x11EED350)

inline static constexpr unsigned int NHDHIADOIOE_TypeDefinitionIndex = 79681;

class NHDHIADOIOE : public ::System::Object
{
public:
	::System::Object* HNKPIJBBEMN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDHIADOIOE__CTOR_OFFSET))(this);
	}
};
