#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
class OGPHANFDLPM;
class PPMCKGFLLLO;

#define PPMCKGFLLLO_OMKMIOJICEL_CFBJJMBDELI_OFFSET UNITYSDK_OFFSET(0x1C1B7930)
#define PPMCKGFLLLO_OMKMIOJICEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1B7920)

inline static constexpr unsigned int PPMCKGFLLLO_OMKMIOJICEL_TypeDefinitionIndex = 61800;

class PPMCKGFLLLO_OMKMIOJICEL : public ::System::Object
{
public:
	::PPMCKGFLLLO* FNBOEMNMCMG; // 0x10
	::OGPHANFDLPM* BMHFLLBCEEM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMCKGFLLLO_OMKMIOJICEL__CTOR_OFFSET))(this);
	}

	::System::Void CFBJJMBDELI(::CHGCELJKKPK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + PPMCKGFLLLO_OMKMIOJICEL_CFBJJMBDELI_OFFSET))(this, PHHDCIKMJBO);
	}
};
