#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define KCENMFFFMGH_NJLFFECOMPM_OFFSET UNITYSDK_OFFSET(0x18C285B0)
#define KCENMFFFMGH__CTOR_OFFSET UNITYSDK_OFFSET(0x18C28520)

inline static constexpr unsigned int KCENMFFFMGH_TypeDefinitionIndex = 9961;

class KCENMFFFMGH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCENMFFFMGH__CTOR_OFFSET))(this);
	}

	::System::String* NJLFFECOMPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCENMFFFMGH_NJLFFECOMPM_OFFSET))(this);
	}
};
