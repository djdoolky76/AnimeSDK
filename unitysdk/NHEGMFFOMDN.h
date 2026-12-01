#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIEEPLKMLPP.h"

#define NHEGMFFOMDN__CTOR_OFFSET UNITYSDK_OFFSET(0x10D7F540)

inline static constexpr unsigned int NHEGMFFOMDN_TypeDefinitionIndex = 91119;

class NHEGMFFOMDN : public ::PIEEPLKMLPP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEGMFFOMDN__CTOR_OFFSET))(this);
	}
};
