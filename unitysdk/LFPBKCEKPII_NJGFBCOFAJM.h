#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LFPBKCEKPII_NJGFBCOFAJM_FIMKEEGKPAL_OFFSET UNITYSDK_OFFSET(0x1A71A4E0)
#define LFPBKCEKPII_NJGFBCOFAJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A71A4D0)

inline static constexpr unsigned int LFPBKCEKPII_NJGFBCOFAJM_TypeDefinitionIndex = 66720;

class LFPBKCEKPII_NJGFBCOFAJM : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_NJGFBCOFAJM__CTOR_OFFSET))(this);
	}

	::System::Void FIMKEEGKPAL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_NJGFBCOFAJM_FIMKEEGKPAL_OFFSET))(this, OOFOCBNMLHG);
	}
};
