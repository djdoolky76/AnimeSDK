#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define OMDFHICLBMG_EQUALS_OFFSET UNITYSDK_OFFSET(0x854C70)
#define OMDFHICLBMG__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int OMDFHICLBMG_TypeDefinitionIndex = 84610;

struct alignas(4) OMDFHICLBMG
{
	::System::Int32 POEGBGEFHLK; // 0x10

	::System::Void _ctor(::System::Int32 POEGBGEFHLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMDFHICLBMG__CTOR_OFFSET))(this, POEGBGEFHLK);
	}

	/*
	::System::Boolean Equals(::OMDFHICLBMG AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMDFHICLBMG))((::PBYTE)hIl2Cpp + OMDFHICLBMG_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
