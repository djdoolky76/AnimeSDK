#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define HMPGPHIAOPJ_NJLFFECOMPM_OFFSET UNITYSDK_OFFSET(0x1CB90720)
#define HMPGPHIAOPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB90690)

inline static constexpr unsigned int HMPGPHIAOPJ_TypeDefinitionIndex = 15102;

class HMPGPHIAOPJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGPHIAOPJ__CTOR_OFFSET))(this);
	}

	::System::String* NJLFFECOMPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGPHIAOPJ_NJLFFECOMPM_OFFSET))(this);
	}
};
