#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCOAELGOHOC.h"

namespace System { class Random; }

#define MCOAELGOHOC_MGONNLBFNNA_PICLBOFCNKG_OFFSET UNITYSDK_OFFSET(0x131E6670)
#define MCOAELGOHOC_MGONNLBFNNA__CTOR_OFFSET UNITYSDK_OFFSET(0x131E6660)

inline static constexpr unsigned int MCOAELGOHOC_MGONNLBFNNA_TypeDefinitionIndex = 75494;

class MCOAELGOHOC_MGONNLBFNNA : public ::MCOAELGOHOC
{
public:
	::System::Random* AAAEMCOMKIB; // 0x10

	::System::Void _ctor(::System::Random* JFBGBNNNCML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Random*))((::PBYTE)hIl2Cpp + MCOAELGOHOC_MGONNLBFNNA__CTOR_OFFSET))(this, JFBGBNNNCML);
	}

	::System::Int32 PICLBOFCNKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOAELGOHOC_MGONNLBFNNA_PICLBOFCNKG_OFFSET))(this);
	}
};
