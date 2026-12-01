#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define PLPEGHGFNCN_NDDEDKMAIDA_BCFJCOJNMDG_OFFSET UNITYSDK_OFFSET(0x153B63E0)
#define PLPEGHGFNCN_NDDEDKMAIDA_INGELAMEFJE_OFFSET UNITYSDK_OFFSET(0x153B63D0)
#define PLPEGHGFNCN_NDDEDKMAIDA__CTOR_OFFSET UNITYSDK_OFFSET(0x153B63C0)

inline static constexpr unsigned int PLPEGHGFNCN_NDDEDKMAIDA_TypeDefinitionIndex = 84886;

class PLPEGHGFNCN_NDDEDKMAIDA : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPEGHGFNCN_NDDEDKMAIDA__CTOR_OFFSET))(this);
	}

	::System::Void INGELAMEFJE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PLPEGHGFNCN_NDDEDKMAIDA_INGELAMEFJE_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void BCFJCOJNMDG(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PLPEGHGFNCN_NDDEDKMAIDA_BCFJCOJNMDG_OFFSET))(this, BCEPDKEODDN);
	}
};
