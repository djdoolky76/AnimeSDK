#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define OBOMOAJAINH_EQUALS_OFFSET UNITYSDK_OFFSET(0x9BBB30)
#define OBOMOAJAINH__CTOR_OFFSET UNITYSDK_OFFSET(0x9BBB20)

inline static constexpr unsigned int OBOMOAJAINH_TypeDefinitionIndex = 19336;

struct alignas(4) OBOMOAJAINH
{
	::System::Int32 MLAAAOBNKMK; // 0x10
	::System::Int32 EKHOJFFKJED; // 0x14
	::System::Boolean FEJGHKDKIIL; // 0x18

	::System::Void _ctor(::System::Int32 EKHOJFFKJED)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OBOMOAJAINH__CTOR_OFFSET))(this, EKHOJFFKJED);
	}

	/*
	::System::Boolean Equals(::OBOMOAJAINH AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OBOMOAJAINH))((::PBYTE)hIl2Cpp + OBOMOAJAINH_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
