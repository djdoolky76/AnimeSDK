#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_LGHLBMIEMMP_BMKGLKBPNEP_OFFSET UNITYSDK_OFFSET(0x13879CC0)
#define FMLADHNAJML_LGHLBMIEMMP__CTOR_OFFSET UNITYSDK_OFFSET(0x13879CB0)

inline static constexpr unsigned int FMLADHNAJML_LGHLBMIEMMP_TypeDefinitionIndex = 90625;

class FMLADHNAJML_LGHLBMIEMMP : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_LGHLBMIEMMP__CTOR_OFFSET))(this);
	}

	::System::Void BMKGLKBPNEP(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_LGHLBMIEMMP_BMKGLKBPNEP_OFFSET))(this, BCEPDKEODDN);
	}
};
