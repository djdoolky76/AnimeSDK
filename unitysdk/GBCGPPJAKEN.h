#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IDAKIEACBJE;

#define GBCGPPJAKEN_IFLMIMGIHHH_OFFSET UNITYSDK_OFFSET(0x1988A860)
#define GBCGPPJAKEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1988A850)

inline static constexpr unsigned int GBCGPPJAKEN_TypeDefinitionIndex = 51940;

class GBCGPPJAKEN : public ::System::Object
{
public:
	// static const ::System::Int32 FKCCJFFAGJA = 0x8; // 0x0
	::IDAKIEACBJE* KLFOMICBCJC; // 0x10

	::System::Void _ctor(::IDAKIEACBJE* KLFOMICBCJC)
	{
		return ((::System::Void(*)(::PVOID, ::IDAKIEACBJE*))((::PBYTE)hIl2Cpp + GBCGPPJAKEN__CTOR_OFFSET))(this, KLFOMICBCJC);
	}

	::System::Void IFLMIMGIHHH(::System::Int32 POEGBGEFHLK, ::System::Int32 CPGCABNKJOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GBCGPPJAKEN_IFLMIMGIHHH_OFFSET))(this, POEGBGEFHLK, CPGCABNKJOD);
	}
};
