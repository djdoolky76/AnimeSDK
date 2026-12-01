#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_CONBEHEMBAP_ADBFHNLCLFA_OFFSET UNITYSDK_OFFSET(0x1084D420)
#define MONBCBMIMFC_CONBEHEMBAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1084D410)

inline static constexpr unsigned int MONBCBMIMFC_CONBEHEMBAP_TypeDefinitionIndex = 60412;

class MONBCBMIMFC_CONBEHEMBAP : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_CONBEHEMBAP__CTOR_OFFSET))(this);
	}

	::System::Void ADBFHNLCLFA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_CONBEHEMBAP_ADBFHNLCLFA_OFFSET))(this, CEJDBPLDPBK);
	}
};
