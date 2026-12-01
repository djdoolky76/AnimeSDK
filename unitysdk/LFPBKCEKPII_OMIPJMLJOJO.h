#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LFPBKCEKPII_OMIPJMLJOJO_CDKPGEMJCNC_OFFSET UNITYSDK_OFFSET(0x180E3B20)
#define LFPBKCEKPII_OMIPJMLJOJO_PGFMAGNHEME_OFFSET UNITYSDK_OFFSET(0x180E3B40)
#define LFPBKCEKPII_OMIPJMLJOJO__CTOR_OFFSET UNITYSDK_OFFSET(0x180E3B10)

inline static constexpr unsigned int LFPBKCEKPII_OMIPJMLJOJO_TypeDefinitionIndex = 66730;

class LFPBKCEKPII_OMIPJMLJOJO : public ::System::Object
{
public:
	::System::Action* ENJBANIBAEL; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_OMIPJMLJOJO__CTOR_OFFSET))(this);
	}

	::System::Void CDKPGEMJCNC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_OMIPJMLJOJO_CDKPGEMJCNC_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void PGFMAGNHEME(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_OMIPJMLJOJO_PGFMAGNHEME_OFFSET))(this, OOFOCBNMLHG);
	}
};
