#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_LDKCOADGCNI_APBJNNEKGAB_OFFSET UNITYSDK_OFFSET(0x13DF57E0)
#define MONBCBMIMFC_LDKCOADGCNI__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF57D0)

inline static constexpr unsigned int MONBCBMIMFC_LDKCOADGCNI_TypeDefinitionIndex = 60389;

class MONBCBMIMFC_LDKCOADGCNI : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_LDKCOADGCNI__CTOR_OFFSET))(this);
	}

	::System::Void APBJNNEKGAB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_LDKCOADGCNI_APBJNNEKGAB_OFFSET))(this, KGJJFADDCOI);
	}
};
