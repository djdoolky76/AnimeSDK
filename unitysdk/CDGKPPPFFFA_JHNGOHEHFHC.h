#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;

#define CDGKPPPFFFA_JHNGOHEHFHC_BIHKNBJNDBF_OFFSET UNITYSDK_OFFSET(0x1836BAE0)
#define CDGKPPPFFFA_JHNGOHEHFHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1836BAD0)

inline static constexpr unsigned int CDGKPPPFFFA_JHNGOHEHFHC_TypeDefinitionIndex = 49025;

class CDGKPPPFFFA_JHNGOHEHFHC : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Int32 LJIIGAILOLM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_JHNGOHEHFHC__CTOR_OFFSET))(this);
	}

	::System::Void BIHKNBJNDBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_JHNGOHEHFHC_BIHKNBJNDBF_OFFSET))(this);
	}
};
