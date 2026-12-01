#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JPLBLIDGIMD__CTOR_OFFSET UNITYSDK_OFFSET(0x182A26A0)

inline static constexpr unsigned int JPLBLIDGIMD_TypeDefinitionIndex = 81699;

class JPLBLIDGIMD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPLBLIDGIMD__CTOR_OFFSET))(this);
	}
};
