#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_CAEIJDLLKGN_FOICCPGHNPB_OFFSET UNITYSDK_OFFSET(0x13611D60)
#define MONBCBMIMFC_CAEIJDLLKGN__CTOR_OFFSET UNITYSDK_OFFSET(0x13611D50)

inline static constexpr unsigned int MONBCBMIMFC_CAEIJDLLKGN_TypeDefinitionIndex = 60410;

class MONBCBMIMFC_CAEIJDLLKGN : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_CAEIJDLLKGN__CTOR_OFFSET))(this);
	}

	::System::Void FOICCPGHNPB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_CAEIJDLLKGN_FOICCPGHNPB_OFFSET))(this, KGJJFADDCOI);
	}
};
