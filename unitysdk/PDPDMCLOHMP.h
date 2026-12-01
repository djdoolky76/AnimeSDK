#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMGLFCPDHK.h"

#define PDPDMCLOHMP__CTOR_OFFSET UNITYSDK_OFFSET(0x18024970)

inline static constexpr unsigned int PDPDMCLOHMP_TypeDefinitionIndex = 63518;

class PDPDMCLOHMP : public ::KOMGLFCPDHK
{
public:
	::System::Int32 HJKFNBJGNDJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPDMCLOHMP__CTOR_OFFSET))(this);
	}
};
