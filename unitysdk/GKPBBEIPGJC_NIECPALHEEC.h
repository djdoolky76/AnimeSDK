#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KOOOIIGCKNH;

#define GKPBBEIPGJC_NIECPALHEEC_DDEDGEMBJEM_OFFSET UNITYSDK_OFFSET(0x1170F580)
#define GKPBBEIPGJC_NIECPALHEEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1170F570)

inline static constexpr unsigned int GKPBBEIPGJC_NIECPALHEEC_TypeDefinitionIndex = 58242;

class GKPBBEIPGJC_NIECPALHEEC : public ::System::Object
{
public:
	::System::UInt32 CJDHHKACOIJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_NIECPALHEEC__CTOR_OFFSET))(this);
	}

	::System::Boolean DDEDGEMBJEM(::KOOOIIGCKNH* IKKBEPKLJDD)
	{
		return ((::System::Boolean(*)(::PVOID, ::KOOOIIGCKNH*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_NIECPALHEEC_DDEDGEMBJEM_OFFSET))(this, IKKBEPKLJDD);
	}
};
