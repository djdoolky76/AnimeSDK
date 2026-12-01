#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLDKOBFNPPI;

#define GGDOLPDJJGC_FNJOMGEOJBJ_FINPNCAHFDC_OFFSET UNITYSDK_OFFSET(0x13A08B70)
#define GGDOLPDJJGC_FNJOMGEOJBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13A08B60)

inline static constexpr unsigned int GGDOLPDJJGC_FNJOMGEOJBJ_TypeDefinitionIndex = 94988;

class GGDOLPDJJGC_FNJOMGEOJBJ : public ::System::Object
{
public:
	::System::Int32 AOJLHECMLDH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDOLPDJJGC_FNJOMGEOJBJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FINPNCAHFDC(::BLDKOBFNPPI* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::BLDKOBFNPPI*))((::PBYTE)hIl2Cpp + GGDOLPDJJGC_FNJOMGEOJBJ_FINPNCAHFDC_OFFSET))(this, CLNKAKKJGIA);
	}
};
