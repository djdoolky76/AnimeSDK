#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_MJFPDKIDBGO_FOHGKEKFOFB_OFFSET UNITYSDK_OFFSET(0x134B1230)
#define FMLADHNAJML_MJFPDKIDBGO__CTOR_OFFSET UNITYSDK_OFFSET(0x134B1220)

inline static constexpr unsigned int FMLADHNAJML_MJFPDKIDBGO_TypeDefinitionIndex = 90638;

class FMLADHNAJML_MJFPDKIDBGO : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_MJFPDKIDBGO__CTOR_OFFSET))(this);
	}

	::System::Void FOHGKEKFOFB(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_MJFPDKIDBGO_FOHGKEKFOFB_OFFSET))(this, BCEPDKEODDN);
	}
};
