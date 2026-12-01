#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LEMDDFODBOP_HAAEGNFLCNI_MDMCOFBIBEE_OFFSET UNITYSDK_OFFSET(0x17E9FB50)
#define LEMDDFODBOP_HAAEGNFLCNI_MOILEHFKBLO_OFFSET UNITYSDK_OFFSET(0x17E9FE00)
#define LEMDDFODBOP_HAAEGNFLCNI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E9FB40)

inline static constexpr unsigned int LEMDDFODBOP_HAAEGNFLCNI_TypeDefinitionIndex = 50045;

class LEMDDFODBOP_HAAEGNFLCNI : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* FEMONEHIEBJ; // 0x18
	::System::Single ICDOADAJLFI; // 0x20
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x24
	::System::Single GCLGPANBPLF; // 0x30
	::System::Single JMOGHKHDPCP; // 0x34
	::System::Boolean INNLGMGOOKA; // 0x38
	::System::Boolean IHPBAOOLIFA; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEMDDFODBOP_HAAEGNFLCNI__CTOR_OFFSET))(this);
	}

	::System::Void MDMCOFBIBEE(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LEMDDFODBOP_HAAEGNFLCNI_MDMCOFBIBEE_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void MOILEHFKBLO(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LEMDDFODBOP_HAAEGNFLCNI_MOILEHFKBLO_OFFSET))(this, BCEPDKEODDN);
	}
};
