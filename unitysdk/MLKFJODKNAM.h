#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFFKOBMAOPE.h"

#define MLKFJODKNAM__CTOR_OFFSET UNITYSDK_OFFSET(0x20E4B870)

inline static constexpr unsigned int MLKFJODKNAM_TypeDefinitionIndex = 29998;

class MLKFJODKNAM : public ::OFFKOBMAOPE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKFJODKNAM__CTOR_OFFSET))(this);
	}
};
