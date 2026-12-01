#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FICFBDEHHOF;
class PGIALBDFFEC;

#define KDCGOKLNPED_KAMBKOCKPKF_MAIMFKMJKME_OFFSET UNITYSDK_OFFSET(0x18F35630)
#define KDCGOKLNPED_KAMBKOCKPKF__CTOR_OFFSET UNITYSDK_OFFSET(0x18F35620)

inline static constexpr unsigned int KDCGOKLNPED_KAMBKOCKPKF_TypeDefinitionIndex = 69057;

class KDCGOKLNPED_KAMBKOCKPKF : public ::System::Object
{
public:
	::FICFBDEHHOF* FMMJHAGJJMH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCGOKLNPED_KAMBKOCKPKF__CTOR_OFFSET))(this);
	}

	::System::Boolean MAIMFKMJKME(::PGIALBDFFEC* MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::PGIALBDFFEC*))((::PBYTE)hIl2Cpp + KDCGOKLNPED_KAMBKOCKPKF_MAIMFKMJKME_OFFSET))(this, MDIDIAOPKEI);
	}
};
