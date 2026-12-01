#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JEDNLOPJGDF_EPIABHPKODA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7F6210)
#define JEDNLOPJGDF_EPIABHPKODA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6180)

inline static constexpr unsigned int JEDNLOPJGDF_EPIABHPKODA_TypeDefinitionIndex = 74919;

struct alignas(4) JEDNLOPJGDF_EPIABHPKODA
{
	::System::Boolean JOKAMPAPEIF; // 0x10

	::System::Void _ctor(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JEDNLOPJGDF_EPIABHPKODA__CTOR_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDNLOPJGDF_EPIABHPKODA_DISPOSE_OFFSET))(this);
	}
};
