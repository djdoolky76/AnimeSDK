#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HINDPGCGDEA.h"

namespace System { class String; }

#define EDHBGJPICLH_BLDPINIJKIH_OFFSET UNITYSDK_OFFSET(0x15BE53D0)
#define EDHBGJPICLH_HBKAANBEKJC_OFFSET UNITYSDK_OFFSET(0x15BE53C0)
#define EDHBGJPICLH__CTOR_OFFSET UNITYSDK_OFFSET(0x15BE53B0)

inline static constexpr unsigned int EDHBGJPICLH_TypeDefinitionIndex = 48402;

class EDHBGJPICLH : public ::HINDPGCGDEA
{
public:
	::System::String* _ICJLOHGMHGH_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHBGJPICLH__CTOR_OFFSET))(this);
	}

	::System::Void HBKAANBEKJC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDHBGJPICLH_HBKAANBEKJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BLDPINIJKIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHBGJPICLH_BLDPINIJKIH_OFFSET))(this);
	}
};
