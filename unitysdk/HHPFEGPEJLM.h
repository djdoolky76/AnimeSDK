#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HHPFEGPEJLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC81D80)

inline static constexpr unsigned int HHPFEGPEJLM_TypeDefinitionIndex = 35008;

class HHPFEGPEJLM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFEGPEJLM__CTOR_OFFSET))(this);
	}
};
