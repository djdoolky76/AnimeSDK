#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMJNKPLFFEG_PMPBGLOPCNB;

#define EMJNKPLFFEG_NJKILCIIFFL_LENADPOEGNA_OFFSET UNITYSDK_OFFSET(0x17199880)
#define EMJNKPLFFEG_NJKILCIIFFL__CTOR_OFFSET UNITYSDK_OFFSET(0x17199870)

inline static constexpr unsigned int EMJNKPLFFEG_NJKILCIIFFL_TypeDefinitionIndex = 48844;

class EMJNKPLFFEG_NJKILCIIFFL : public ::System::Object
{
public:
	::EMJNKPLFFEG_PMPBGLOPCNB* JOKIHLJDNPP; // 0x10
	::System::Int32 FLEKDAMMCNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_NJKILCIIFFL__CTOR_OFFSET))(this);
	}

	::System::Boolean LENADPOEGNA(::System::Int32 BILBHIDKEDB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_NJKILCIIFFL_LENADPOEGNA_OFFSET))(this, BILBHIDKEDB);
	}
};
