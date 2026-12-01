#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_HJKEFFMNMJI_BDIOFKIALLN_OFFSET UNITYSDK_OFFSET(0x16BC07F0)
#define MONBCBMIMFC_HJKEFFMNMJI__CTOR_OFFSET UNITYSDK_OFFSET(0x16BC07E0)

inline static constexpr unsigned int MONBCBMIMFC_HJKEFFMNMJI_TypeDefinitionIndex = 60432;

class MONBCBMIMFC_HJKEFFMNMJI : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_HJKEFFMNMJI__CTOR_OFFSET))(this);
	}

	::System::Void BDIOFKIALLN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_HJKEFFMNMJI_BDIOFKIALLN_OFFSET))(this, KGJJFADDCOI);
	}
};
