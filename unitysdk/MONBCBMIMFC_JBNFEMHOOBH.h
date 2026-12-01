#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_JBNFEMHOOBH_MKFNPGCKODC_OFFSET UNITYSDK_OFFSET(0x16BC0950)
#define MONBCBMIMFC_JBNFEMHOOBH__CTOR_OFFSET UNITYSDK_OFFSET(0x16BC0940)

inline static constexpr unsigned int MONBCBMIMFC_JBNFEMHOOBH_TypeDefinitionIndex = 60401;

class MONBCBMIMFC_JBNFEMHOOBH : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_JBNFEMHOOBH__CTOR_OFFSET))(this);
	}

	::System::Void MKFNPGCKODC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_JBNFEMHOOBH_MKFNPGCKODC_OFFSET))(this, KGJJFADDCOI);
	}
};
