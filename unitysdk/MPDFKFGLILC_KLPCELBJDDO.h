#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MPDFKFGLILC_KLPCELBJDDO_IGNDCPENINB_OFFSET UNITYSDK_OFFSET(0x1084DAC0)
#define MPDFKFGLILC_KLPCELBJDDO_JPLKJENPJOB_OFFSET UNITYSDK_OFFSET(0x1084DB90)
#define MPDFKFGLILC_KLPCELBJDDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1084DAB0)

inline static constexpr unsigned int MPDFKFGLILC_KLPCELBJDDO_TypeDefinitionIndex = 59251;

class MPDFKFGLILC_KLPCELBJDDO : public ::System::Object
{
public:
	::System::Action* PPFNNLGBGOH; // 0x10
	::System::Action* BBACJIGHAAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_KLPCELBJDDO__CTOR_OFFSET))(this);
	}

	::System::Void IGNDCPENINB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_KLPCELBJDDO_IGNDCPENINB_OFFSET))(this);
	}

	::System::Void JPLKJENPJOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_KLPCELBJDDO_JPLKJENPJOB_OFFSET))(this);
	}
};
