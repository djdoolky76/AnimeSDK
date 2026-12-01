#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_IOCDPIIGJKA_IHNBNHAIHBC_OFFSET UNITYSDK_OFFSET(0x1232D590)
#define MONBCBMIMFC_IOCDPIIGJKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1232D580)

inline static constexpr unsigned int MONBCBMIMFC_IOCDPIIGJKA_TypeDefinitionIndex = 60404;

class MONBCBMIMFC_IOCDPIIGJKA : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_IOCDPIIGJKA__CTOR_OFFSET))(this);
	}

	::System::Void IHNBNHAIHBC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_IOCDPIIGJKA_IHNBNHAIHBC_OFFSET))(this, CEJDBPLDPBK);
	}
};
