#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJLIIBDLOLO.h"
#include "unitysdk/NHENBDLHNEL.h"

#define ELBPIJONHJA_FEDEJPMOGOM_OFFSET UNITYSDK_OFFSET(0x20A03230)
#define ELBPIJONHJA__CTOR_OFFSET UNITYSDK_OFFSET(0x20A03150)

inline static constexpr unsigned int ELBPIJONHJA_TypeDefinitionIndex = 8505;

class ELBPIJONHJA : public ::NHENBDLHNEL
{
public:
	::BJLIIBDLOLO _EPAHKHEPBLE_k__BackingField; // 0x18

	::System::Void _ctor(::BJLIIBDLOLO MCNEKGJFPEL)
	{
		return ((::System::Void(*)(::PVOID, ::BJLIIBDLOLO))((::PBYTE)hIl2Cpp + ELBPIJONHJA__CTOR_OFFSET))(this, MCNEKGJFPEL);
	}

	::BJLIIBDLOLO FEDEJPMOGOM()
	{
		return ((::BJLIIBDLOLO(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBPIJONHJA_FEDEJPMOGOM_OFFSET))(this);
	}
};
