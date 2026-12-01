#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_JOIBDADLPDC_EJOMAFKAMKN_OFFSET UNITYSDK_OFFSET(0x1429F950)
#define MONBCBMIMFC_JOIBDADLPDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1429F940)

inline static constexpr unsigned int MONBCBMIMFC_JOIBDADLPDC_TypeDefinitionIndex = 60392;

class MONBCBMIMFC_JOIBDADLPDC : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_JOIBDADLPDC__CTOR_OFFSET))(this);
	}

	::System::Void EJOMAFKAMKN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_JOIBDADLPDC_EJOMAFKAMKN_OFFSET))(this, KGJJFADDCOI);
	}
};
