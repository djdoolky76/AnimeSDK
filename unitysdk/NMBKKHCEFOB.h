#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEEPOGGOOOM.h"

#define NMBKKHCEFOB_LGAHNAHODGH_OFFSET UNITYSDK_OFFSET(0xE54DA10)
#define NMBKKHCEFOB__CTOR_OFFSET UNITYSDK_OFFSET(0xE54DCF0)

inline static constexpr unsigned int NMBKKHCEFOB_TypeDefinitionIndex = 40924;

class NMBKKHCEFOB : public ::IEEPOGGOOOM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBKKHCEFOB__CTOR_OFFSET))(this);
	}

	::System::Int32 LGAHNAHODGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBKKHCEFOB_LGAHNAHODGH_OFFSET))(this);
	}
};
