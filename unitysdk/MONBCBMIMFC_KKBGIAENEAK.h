#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_KKBGIAENEAK_DFLDKKJANKP_OFFSET UNITYSDK_OFFSET(0x1084D670)
#define MONBCBMIMFC_KKBGIAENEAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1084D660)

inline static constexpr unsigned int MONBCBMIMFC_KKBGIAENEAK_TypeDefinitionIndex = 60414;

class MONBCBMIMFC_KKBGIAENEAK : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_KKBGIAENEAK__CTOR_OFFSET))(this);
	}

	::System::Void DFLDKKJANKP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_KKBGIAENEAK_DFLDKKJANKP_OFFSET))(this, KGJJFADDCOI);
	}
};
