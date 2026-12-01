#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOFNMCJNHCK.h"

#define OMAJDNCCOAI__CTOR_OFFSET UNITYSDK_OFFSET(0x20158F10)

inline static constexpr unsigned int OMAJDNCCOAI_TypeDefinitionIndex = 98253;

class OMAJDNCCOAI : public ::KOFNMCJNHCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAJDNCCOAI__CTOR_OFFSET))(this);
	}
};
