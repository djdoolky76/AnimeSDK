#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFMIKNANAKI.h"

#define POALNKHKKND__CTOR_OFFSET UNITYSDK_OFFSET(0x1F960570)

inline static constexpr unsigned int POALNKHKKND_TypeDefinitionIndex = 71496;

class POALNKHKKND : public ::BFMIKNANAKI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POALNKHKKND__CTOR_OFFSET))(this);
	}
};
