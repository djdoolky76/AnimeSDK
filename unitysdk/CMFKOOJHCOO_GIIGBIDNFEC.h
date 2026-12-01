#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CMFKOOJHCOO_GIIGBIDNFEC_JPLEIBLCMJP_OFFSET UNITYSDK_OFFSET(0x167C2B00)
#define CMFKOOJHCOO_GIIGBIDNFEC__CTOR_OFFSET UNITYSDK_OFFSET(0x167C2AF0)

inline static constexpr unsigned int CMFKOOJHCOO_GIIGBIDNFEC_TypeDefinitionIndex = 89308;

class CMFKOOJHCOO_GIIGBIDNFEC : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_GIIGBIDNFEC__CTOR_OFFSET))(this);
	}

	::System::Void JPLEIBLCMJP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_GIIGBIDNFEC_JPLEIBLCMJP_OFFSET))(this, OOFOCBNMLHG);
	}
};
