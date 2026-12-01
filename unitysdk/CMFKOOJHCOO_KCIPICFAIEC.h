#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CMFKOOJHCOO_KCIPICFAIEC_INPDMNCEPJM_OFFSET UNITYSDK_OFFSET(0x191CA2F0)
#define CMFKOOJHCOO_KCIPICFAIEC__CTOR_OFFSET UNITYSDK_OFFSET(0x191CA2E0)

inline static constexpr unsigned int CMFKOOJHCOO_KCIPICFAIEC_TypeDefinitionIndex = 89310;

class CMFKOOJHCOO_KCIPICFAIEC : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_KCIPICFAIEC__CTOR_OFFSET))(this);
	}

	::System::Void INPDMNCEPJM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_KCIPICFAIEC_INPDMNCEPJM_OFFSET))(this, OOFOCBNMLHG);
	}
};
