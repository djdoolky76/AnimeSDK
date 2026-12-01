#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APHMMDMAEOP.h"

class NIFJNBKJJEF;

#define DGENHIBHEFH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x170676A0)
#define DGENHIBHEFH__CTOR_OFFSET UNITYSDK_OFFSET(0x17067610)

inline static constexpr unsigned int DGENHIBHEFH_TypeDefinitionIndex = 66241;

class DGENHIBHEFH : public ::APHMMDMAEOP
{
public:
	::System::Void _ctor(::NIFJNBKJJEF* JBDHCNJNCPL)
	{
		return ((::System::Void(*)(::PVOID, ::NIFJNBKJJEF*))((::PBYTE)hIl2Cpp + DGENHIBHEFH__CTOR_OFFSET))(this, JBDHCNJNCPL);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGENHIBHEFH_MJPNJNDNLIE_OFFSET))(this);
	}
};
