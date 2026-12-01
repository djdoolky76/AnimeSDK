#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIBKGAGONEI_FBIOHHAFKDD.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define COIHFKPINKM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x881160)
#define COIHFKPINKM_EQUALS_OFFSET UNITYSDK_OFFSET(0x881110)
#define COIHFKPINKM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x881270)

inline static constexpr unsigned int COIHFKPINKM_TypeDefinitionIndex = 94893;

struct alignas(4) COIHFKPINKM
{
	::GIBKGAGONEI_FBIOHHAFKDD JADJPLDODKA; // 0x10
	::System::Single MDHEPAPBEGJ; // 0x48
	::System::Single JKOGMPLABIM; // 0x4C
	::System::Single GOJKHBGOIBA; // 0x50
	::System::Single COGHMIIOFHI; // 0x54
	::System::Single BINJPBFPDJD; // 0x58

	/*
	::System::Boolean Equals(::COIHFKPINKM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::COIHFKPINKM))((::PBYTE)hIl2Cpp + COIHFKPINKM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + COIHFKPINKM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + COIHFKPINKM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
