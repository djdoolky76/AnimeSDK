#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NBLENHIIEKO__CTOR_OFFSET UNITYSDK_OFFSET(0x10D6E530)

inline static constexpr unsigned int NBLENHIIEKO_TypeDefinitionIndex = 77094;

class NBLENHIIEKO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLENHIIEKO__CTOR_OFFSET))(this);
	}
};
