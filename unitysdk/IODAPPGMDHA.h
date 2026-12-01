#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHHMINKHMEO.h"

class CJHJGNJBLEK;

#define IODAPPGMDHA_CBKALGABAIC_OFFSET UNITYSDK_OFFSET(0x15619A60)
#define IODAPPGMDHA_PHICNPFHNCM_OFFSET UNITYSDK_OFFSET(0x15619C10)
#define IODAPPGMDHA__CTOR_OFFSET UNITYSDK_OFFSET(0x15619A50)

inline static constexpr unsigned int IODAPPGMDHA_TypeDefinitionIndex = 66686;

class IODAPPGMDHA : public ::LHHMINKHMEO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IODAPPGMDHA__CTOR_OFFSET))(this);
	}

	::System::Boolean CBKALGABAIC(::CJHJGNJBLEK* DGKMJJILDJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CJHJGNJBLEK*))((::PBYTE)hIl2Cpp + IODAPPGMDHA_CBKALGABAIC_OFFSET))(this, DGKMJJILDJF);
	}

	::System::Boolean PHICNPFHNCM(::CJHJGNJBLEK* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::CJHJGNJBLEK*))((::PBYTE)hIl2Cpp + IODAPPGMDHA_PHICNPFHNCM_OFFSET))(this, JHCNJMPAMGC);
	}
};
