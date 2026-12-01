#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define IKANNDFCLMN_JKEDCIEPJAB_MICCLDIPPNL_OFFSET UNITYSDK_OFFSET(0x166DB560)
#define IKANNDFCLMN_JKEDCIEPJAB__CTOR_OFFSET UNITYSDK_OFFSET(0x166DB550)

inline static constexpr unsigned int IKANNDFCLMN_JKEDCIEPJAB_TypeDefinitionIndex = 58582;

class IKANNDFCLMN_JKEDCIEPJAB : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::UInt32 DJNMNADNJPE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKANNDFCLMN_JKEDCIEPJAB__CTOR_OFFSET))(this);
	}

	::System::Void MICCLDIPPNL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IKANNDFCLMN_JKEDCIEPJAB_MICCLDIPPNL_OFFSET))(this, CEJDBPLDPBK);
	}
};
