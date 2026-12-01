#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGNPIEFLEKH.h"
#include "unitysdk/System/ValueType.h"

#define EHJBKDHCDDL_GHDBBALLPLE_OFFSET UNITYSDK_OFFSET(0x1AC77090)
#define EHJBKDHCDDL_IFNAGCAHCDO_OFFSET UNITYSDK_OFFSET(0x1AC77010)
#define EHJBKDHCDDL__CTOR_OFFSET UNITYSDK_OFFSET(0x87FF50)

inline static constexpr unsigned int EHJBKDHCDDL_TypeDefinitionIndex = 70052;

struct alignas(4) EHJBKDHCDDL
{
	::System::Boolean JAAKMPOFIJE; // 0x10
	::System::Byte _padding0[0x3];
	::PGNPIEFLEKH EEBGKEBJIOD; // 0x14

	::System::Void _ctor(::System::Boolean PJDNHDGDDCK, ::PGNPIEFLEKH& FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::PGNPIEFLEKH&))((::PBYTE)hIl2Cpp + EHJBKDHCDDL__CTOR_OFFSET))(this, PJDNHDGDDCK, FJMKJNLDGLJ);
	}

	/*
	static ::EHJBKDHCDDL IFNAGCAHCDO(::PGNPIEFLEKH& FJMKJNLDGLJ)
	{
		return ((::EHJBKDHCDDL(*)(::PGNPIEFLEKH&))((::PBYTE)hIl2Cpp + EHJBKDHCDDL_IFNAGCAHCDO_OFFSET))(FJMKJNLDGLJ);
	}
	*/

	/*
	static ::EHJBKDHCDDL GHDBBALLPLE()
	{
		return ((::EHJBKDHCDDL(*)())((::PBYTE)hIl2Cpp + EHJBKDHCDDL_GHDBBALLPLE_OFFSET))();
	}
	*/
};
