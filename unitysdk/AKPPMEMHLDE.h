#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKPPMEMHLDE_CFIGHAJMKNA_OFFSET UNITYSDK_OFFSET(0x1994D4D0)
#define AKPPMEMHLDE_NIEBLGEJFKA_OFFSET UNITYSDK_OFFSET(0x1994D490)
#define AKPPMEMHLDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1994D510)

inline static constexpr unsigned int AKPPMEMHLDE_TypeDefinitionIndex = 77405;

class AKPPMEMHLDE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPMEMHLDE__CTOR_OFFSET))(this);
	}

	::System::Void NIEBLGEJFKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPMEMHLDE_NIEBLGEJFKA_OFFSET))(this);
	}

	::System::Void CFIGHAJMKNA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPMEMHLDE_CFIGHAJMKNA_OFFSET))(this);
	}
};
