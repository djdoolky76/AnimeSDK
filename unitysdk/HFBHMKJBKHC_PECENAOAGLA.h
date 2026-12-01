#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HFBHMKJBKHC_PECENAOAGLA_IHGHPJGGMPB_OFFSET UNITYSDK_OFFSET(0x1A3F0190)
#define HFBHMKJBKHC_PECENAOAGLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F0180)

inline static constexpr unsigned int HFBHMKJBKHC_PECENAOAGLA_TypeDefinitionIndex = 59648;

class HFBHMKJBKHC_PECENAOAGLA : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_PECENAOAGLA__CTOR_OFFSET))(this);
	}

	::System::Void IHGHPJGGMPB(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_PECENAOAGLA_IHGHPJGGMPB_OFFSET))(this, OOFOCBNMLHG);
	}
};
