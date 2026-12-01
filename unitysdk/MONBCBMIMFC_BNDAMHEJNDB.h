#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_BNDAMHEJNDB_AOFIGHKIHAI_OFFSET UNITYSDK_OFFSET(0x14F87B70)
#define MONBCBMIMFC_BNDAMHEJNDB__CTOR_OFFSET UNITYSDK_OFFSET(0x14F87B60)

inline static constexpr unsigned int MONBCBMIMFC_BNDAMHEJNDB_TypeDefinitionIndex = 60388;

class MONBCBMIMFC_BNDAMHEJNDB : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_BNDAMHEJNDB__CTOR_OFFSET))(this);
	}

	::System::Void AOFIGHKIHAI(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_BNDAMHEJNDB_AOFIGHKIHAI_OFFSET))(this, KGJJFADDCOI);
	}
};
