#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPEEKMEGOCF;

#define NEPBBEDIOAG_EDKBKEDKKPP_HOLNDHGBIGO_OFFSET UNITYSDK_OFFSET(0x12A12150)
#define NEPBBEDIOAG_EDKBKEDKKPP__CTOR_OFFSET UNITYSDK_OFFSET(0x12A12140)

inline static constexpr unsigned int NEPBBEDIOAG_EDKBKEDKKPP_TypeDefinitionIndex = 81635;

class NEPBBEDIOAG_EDKBKEDKKPP : public ::System::Object
{
public:
	::System::Int32 KIIBMJHNODP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBEDIOAG_EDKBKEDKKPP__CTOR_OFFSET))(this);
	}

	::System::Boolean HOLNDHGBIGO(::OPEEKMEGOCF* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::OPEEKMEGOCF*))((::PBYTE)hIl2Cpp + NEPBBEDIOAG_EDKBKEDKKPP_HOLNDHGBIGO_OFFSET))(this, FLECECGLAEC);
	}
};
