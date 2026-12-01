#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAFMKHDJMON.h"

#define BAINDMOAOHM__CTOR_OFFSET UNITYSDK_OFFSET(0x16CDAB30)

inline static constexpr unsigned int BAINDMOAOHM_TypeDefinitionIndex = 14560;

class BAINDMOAOHM : public ::KAFMKHDJMON
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAINDMOAOHM__CTOR_OFFSET))(this);
	}
};
