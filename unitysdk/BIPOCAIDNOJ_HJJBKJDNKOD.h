#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_HJJBKJDNKOD_KKMNFOBILLG_OFFSET UNITYSDK_OFFSET(0x114E9D00)
#define BIPOCAIDNOJ_HJJBKJDNKOD__CTOR_OFFSET UNITYSDK_OFFSET(0x114E9CF0)

inline static constexpr unsigned int BIPOCAIDNOJ_HJJBKJDNKOD_TypeDefinitionIndex = 51120;

class BIPOCAIDNOJ_HJJBKJDNKOD : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_HJJBKJDNKOD__CTOR_OFFSET))(this);
	}

	::System::Void KKMNFOBILLG(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_HJJBKJDNKOD_KKMNFOBILLG_OFFSET))(this, CEJDBPLDPBK);
	}
};
